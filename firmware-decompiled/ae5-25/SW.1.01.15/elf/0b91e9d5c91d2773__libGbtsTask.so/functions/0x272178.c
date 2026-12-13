// 功能：功能未能确认；可见对 L2CAUTO_Free 的调用。
// 名称：L2CAUTO_Deinit
// 地址：0x272178
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CAUTO_Deinit(void)

{
  int iVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  iVar1 = mcb._140_4_;
  while (mcb._140_4_ = iVar1, iVar1 != 0) {
    *(undefined2 *)(iVar1 + 4) = 0;
    L2CAUTO_Free(iVar1,0,1);
    iVar1 = mcb._140_4_;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
