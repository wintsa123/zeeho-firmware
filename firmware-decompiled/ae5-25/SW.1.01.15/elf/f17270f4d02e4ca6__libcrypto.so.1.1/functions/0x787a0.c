// 功能：功能未能确认；可见调用方 BIO_connect。
// 名称：FUN_000787a0
// 地址：0x787a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000787a0(short *param_1)

{
  short sVar1;
  undefined4 uVar2;

  sVar1 = *param_1;
  if (sVar1 == 2) {
    return 0x10;
  }
  if (sVar1 == 10) {
    return 0x1c;
  }
  if (sVar1 == 1) {
    uVar2 = 0x6e;
  }
  else {
    uVar2 = 0x70;
  }
  return uVar2;
}
