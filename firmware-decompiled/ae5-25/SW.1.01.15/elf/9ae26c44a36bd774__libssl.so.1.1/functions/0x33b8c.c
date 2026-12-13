// 功能：功能未能确认；函数体调用了 FUN_000253e8、FUN_000253dc。
// 名称：SSL_has_pending
// 地址：0x33b8c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_has_pending(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000253e8(param_1 + 0x638);
  if (iVar1 == 0) {
    uVar2 = FUN_000253dc(param_1 + 0x638);
    return uVar2;
  }
  return 1;
}
