// 功能：实现 default_setting_init：初始化、分配或创建对象并建立所需关联；调用 fopen、ap_is_log_enable、get_log_level、__errno_location、strerror，使用字符串 "rb"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：default_setting_init
// 地址：0x2be538
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void default_setting_init(char *param_1)

{
  int iVar1;
  FILE *__stream;
  int iVar2;
  long lVar3;
  void *__ptr;
  size_t sVar4;
  size_t sVar5;
  undefined4 uVar6;
  int *piVar7;
  char *pcVar8;

  iVar1 = __stack_chk_guard;
  __stream = fopen(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      piVar7 = __errno_location();
      pcVar8 = strerror(*piVar7);
      __android_log_print(6,&DAT_002fd634,"default setting init open %s err:%s",param_1,pcVar8);
      uVar6 = 0;
      goto LAB_002be5c4;
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"open file :%s suc",param_1);
    }
    fseek(__stream,0,2);
    lVar3 = ftell(__stream);
    fseek(__stream,0,0);
    __ptr = (void *)CsrPmemAlloc(lVar3 + 1);
    sVar4 = fread(__ptr,1,lVar3 / 2,__stream);
    sVar5 = fread((void *)(sVar4 + (int)__ptr),1,lVar3 - lVar3 / 2,__stream);
    fclose(__stream);
    if (lVar3 == sVar4 + sVar5) {
      if (g_default_seting_json != 0) {
        default_setting_deinit();
      }
      g_default_seting_json = cJSON_Parse(__ptr);
      if (g_default_seting_json != 0) {
        CsrPmemFree(__ptr);
        uVar6 = 1;
        goto LAB_002be5c4;
      }
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        uVar6 = cJSON_GetErrorPtr();
        __android_log_print(4,&DAT_002fd634,"Error before: [%s]\n",uVar6);
      }
    }
    else {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        piVar7 = __errno_location();
        pcVar8 = strerror(*piVar7);
        __android_log_print(4,&DAT_002fd634,"read default setting file err:%s",pcVar8);
      }
    }
    CsrPmemFree(__ptr);
  }
  uVar6 = 0;
LAB_002be5c4:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
