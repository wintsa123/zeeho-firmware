// 功能：功能未能确认；函数体调用了 FUN_00040384。
// 名称：FUN_0004086c
// 地址：0x4086c
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004086c(void)

{
  undefined4 uVar1;

  if (DAT_0005724c == 0xffffffff) {
    FUN_00040384();
  }
  uVar1 = 0;
  if (((DAT_0005724c & 0x10) != 0) && (uVar1 = 0, DAT_00057250 != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
