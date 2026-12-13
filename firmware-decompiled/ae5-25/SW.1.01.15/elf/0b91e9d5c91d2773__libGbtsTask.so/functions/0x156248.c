// 功能：功能未能确认；函数体调用了 FUN_0015413c。
// 名称：CsrBtMapcAddNotiCfmHandler
// 地址：0x156248
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcAddNotiCfmHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_0015413c(param_1 + 0x21,param_1 + 0x28);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
