// 功能：功能未能确认；可见对 BIO_ctrl 的调用。
// 名称：FUN_000429a8
// 地址：0x429a8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000429a8(int param_1)

{
  long lVar1;

  *(undefined4 *)(param_1 + 0x14) = 2;
  lVar1 = BIO_ctrl(*(BIO **)(param_1 + 0xc),0xb,0,(void *)0x0);
  if (0 < lVar1) {
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  return;
}
