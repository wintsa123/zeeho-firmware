// 功能：功能未能确认；可见对 SSL_pending 的调用。
// 名称：FUN_00052978
// 地址：0x52978
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00052978(int param_1)

{
  SSL *s;
  int iVar1;
  undefined4 uVar2;

  s = *(SSL **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + 4);
  uVar2 = 0;
  if ((s != (SSL *)0x0) && (iVar1 = SSL_pending(s), uVar2 = 0, iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
