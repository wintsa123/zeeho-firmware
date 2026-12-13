// 功能：功能未能确认；函数体调用了 FUN_000253dc、FUN_00025410。
// 名称：SSL_free_buffers
// 地址：0x3739c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_free_buffers(int param_1)

{
  int iVar1;

  param_1 = param_1 + 0x638;
  iVar1 = FUN_000253dc(param_1);
  if ((iVar1 == 0) && (iVar1 = FUN_00025410(param_1), iVar1 == 0)) {
    FUN_000253a8(param_1);
    return 1;
  }
  return 0;
}
