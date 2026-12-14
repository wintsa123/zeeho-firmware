// 功能：实现 CsrBtCmL2caConftabFlushToAllowAnyPeer：复制、移动或整理数据；调用 FUN_001a9600、__stack_chk_fail，根据条件分支处理。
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
