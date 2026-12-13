// 功能：功能未能确认；可见对 BIO_closesocket 的调用。
// 名称：FUN_00080a80
// 地址：0x80a80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00080a80(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = 1, *(int *)(param_1 + 0x14) != 0)) {
    if (*(int *)(param_1 + 0x10) != 0) {
      BIO_closesocket(*(undefined4 *)(param_1 + 0x20));
    }
    uVar1 = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return uVar1;
}
