// 功能：功能未能确认；函数体调用了 FUN_41af78c4。
// 名称：FUN_41b6d5be
// 地址：0x41b6d5be
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b6d5be(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;

  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    uVar1 = FUN_41af78c4(*(undefined4 *)(param_2 + iVar2 * 4));
    *(uint *)(param_1 + iVar2 * 4) = uVar1 >> 0xc & 0xf00 | uVar1 >> 8 & 0xf0 | (uVar1 & 0xff) >> 4;
  }
  return param_1;
}
