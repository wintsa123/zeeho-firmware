// 功能：实现 str_to_hex：处理相关业务逻辑；调用 is_log_enable、get_log_level、__android_log_print、strlen、str_to_int，使用字符串 "goc-ipc"，并访问全局量 LAB_00018792，根据条件分支处理。
// 名称：str_to_hex
// 地址：0x18764
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* str_to_hex(char*, unsigned char*) */

void str_to_hex(char *param_1,uchar *param_2)

{
  int iVar1;
  uchar uVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  if (param_2 == (uchar *)0x0) {
    iVar4 = is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,"goc-ipc","hex_str:addr==NULL\n");
      uVar5 = 0;
      goto LAB_00018792;
    }
  }
  else if (param_1 == (char *)0x0) {
    iVar4 = is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,"goc-ipc","str:addr==NULL\n");
      uVar5 = 0;
      goto LAB_00018792;
    }
  }
  else {
    sVar3 = strlen(param_1);
    if (sVar3 == 0xc) {
      uVar2 = str_to_int(param_1,2);
      *param_2 = uVar2;
      uVar2 = str_to_int(param_1 + 2,2);
      param_2[1] = uVar2;
      uVar2 = str_to_int(param_1 + 4,2);
      param_2[2] = uVar2;
      uVar2 = str_to_int(param_1 + 6,2);
      param_2[3] = uVar2;
      uVar2 = str_to_int(param_1 + 8,2);
      param_2[4] = uVar2;
      uVar5 = 1;
      uVar2 = str_to_int(param_1 + 10,2);
      param_2[5] = uVar2;
      goto LAB_00018792;
    }
    iVar4 = is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,"goc-ipc","str_to_hex:str:%s invalid",param_1);
    }
  }
  uVar5 = 0;
LAB_00018792:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
