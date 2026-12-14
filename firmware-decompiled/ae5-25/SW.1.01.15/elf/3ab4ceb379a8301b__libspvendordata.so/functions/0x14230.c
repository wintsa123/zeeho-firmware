// 功能：实现 rwflow_initialize_info：初始化、分配或创建对象并建立所需关联；调用 __android_log_print、strlen、open64、__errno_location、malloc，使用字符串 "RWFLOW"，根据条件分支处理，读写参数对象字段。
// 名称：rwflow_initialize_info
// 地址：0x14230
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4 rwflow_initialize_info(char *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  size_t __n;
  int __fd;
  int *piVar2;
  char *__dest;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  local_40 = 0;
  local_28 = 0;
  uStack_2c = uStack_3c;
  uStack_24 = uStack_3c;
  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) || (param_2 == (undefined4 *)0x0)) {
    __android_log_print(6,"RWFLOW","%s [%s:%d] Error: dev failed","rwflow.c",
                        "rwflow_initialize_info",0x2e);
  }
  else {
    __n = strlen(param_1);
    __fd = open64(param_1,2);
    if (__fd < 0) {
      piVar2 = __errno_location();
      __android_log_print(6,"RWFLOW","%s [%s:%d] Error: open failed %s errno = %d","rwflow.c",
                          "rwflow_initialize_info",0x35,param_1,*piVar2);
    }
    else {
      __dest = malloc(__n + 1);
      *param_2 = __dest;
      if (__dest == (char *)0x0) {
        __android_log_print(6,"RWFLOW","%s [%s:%d] Error: malloc failed","rwflow.c",
                            "rwflow_initialize_info",0x3c);
      }
      else {
        memset(__dest,0,__n + 1);
        strncpy(__dest,param_1,__n);
        iVar3 = ioctl(__fd,0x80204d01,&local_40);
        uVar1 = local_34;
        uVar5 = local_38;
        if (-1 < iVar3) {
          param_2[1] = __fd;
          param_2[2] = local_30;
          param_2[9] = uStack_2c;
          param_2[3] = local_34;
          param_2[4] = local_38;
          uVar4 = FUN_00014960(local_34);
          param_2[6] = uVar4;
          uVar5 = FUN_00014960(uVar5,uVar1);
          param_2[7] = uVar5;
          return 0;
        }
        piVar2 = __errno_location();
        __android_log_print(6,"RWFLOW","%s [%s %d]  Error: MEMGETINFO failed errno = %d","rwflow.c",
                            "rwflow_initialize_info",0x43,*piVar2);
      }
      close(__fd);
      if ((void *)*param_2 != (void *)0x0) {
        free((void *)*param_2);
        *param_2 = 0;
      }
    }
  }
  return 0xffffffff;
}
