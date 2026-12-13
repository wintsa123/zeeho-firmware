// 功能：功能未能确认；函数体调用了 FUN_0001c59c。
// 名称：FUN_00021ce6
// 地址：0x21ce6
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00021ce6(int param_1)

{
  uint uVar1;

  uVar1 = (*(byte *)(param_1 + 0x2c) & 3) >> 1;
  if ((int)((uint)*(byte *)(param_1 + 0x2c) << 0x1e) < 0) {
    uVar1 = FUN_0001c59c();
  }
  *(uint *)(param_1 + 0x10) = uVar1;
  *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfd;
  return;
}
