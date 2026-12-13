// 功能：功能未能确认；可见调用方 QTextLine::draw。
// 名称：FUN_41b227b8
// 地址：0x41b227b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b227b8(int param_1)

{
  uint uVar1;
  bool bVar2;

  bVar2 = *(char *)(param_1 + 0x2b) < '\0';
  if (bVar2) {
    uVar1 = *(uint *)(param_1 + 8);
  }
  else {
    uVar1 = 0;
  }
  if (bVar2) {
    uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  }
  return *(int *)(param_1 + 4) + uVar1;
}
