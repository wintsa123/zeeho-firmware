// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、memset，使用字符串 "obexUtilDisconnectIndSend"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0015ae04
// 地址：0x15ae04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015ae04(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *__s;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 in_stack_00000024;
  undefined1 in_stack_00000028;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 8) == 0) {
    iVar3 = *(int *)(param_1 + 0xc0);
    if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc) == 0)) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
        if (iVar1 == __stack_chk_guard) {
          return;
        }
      }
      else if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,0x312664,"obexUtilDisconnectIndSend");
        return;
      }
    }
    else {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,0x31264c,"obexUtilDisconnectIndSend");
      }
      if (iVar1 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x0015aec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar3 + 0xc))(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4);
        return;
      }
    }
  }
  else {
    __s = (void *)CsrPmemAlloc(0x10);
    puVar2 = memset(__s,0,0x10);
    *(short *)(puVar2 + 2) = (short)param_2;
    *(short *)(puVar2 + 4) = (short)param_3;
    *(undefined4 *)(puVar2 + 8) = param_4;
    *(undefined2 *)(puVar2 + 0xc) = in_stack_00000024;
    *puVar2 = in_stack_00000028;
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x312638,"obexUtilDisconnectIndSend",
                          *(undefined4 *)(param_1 + 8));
    }
    if (iVar1 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x0015ae6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 8))
                (*(undefined4 *)(param_1 + 4),*(undefined1 *)(param_1 + 2),10,puVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
