// 功能：功能未能确认；函数体调用了 FUN_001a9600。
// 名称：CsrBtCmL2caConftabFlushToAllowAnyPeer
// 地址：0x1a9944
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caConftabFlushToAllowAnyPeer(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_001a9600(param_1,param_2,0x703,0xffffffff,1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
