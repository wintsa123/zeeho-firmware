// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：FUN_001b8320
// 地址：0x1b8320
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b8320(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"BtCmLeAdvertiseSetAdvData status:%d",
                        *(undefined1 *)(param_4 + 4));
  }
  if (*(char *)(param_4 + 4) == '\0') {
    iVar2 = FUN_001b7b70(param_1,param_3);
    if (iVar2 != 0) {
      *(undefined4 *)(param_2 + 0x60) = 0;
    }
  }
  else {
    FUN_001b763c(*(undefined2 *)(param_3 + 2),*(undefined2 *)(param_3 + 4),0,
                 *(undefined1 *)(param_1 + 0x7d2),*(undefined1 *)(param_1 + 0x7d3),
                 *(char *)(param_4 + 4),0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
