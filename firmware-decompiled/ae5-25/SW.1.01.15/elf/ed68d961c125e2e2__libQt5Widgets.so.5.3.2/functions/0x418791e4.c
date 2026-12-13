// 功能：功能未能确认；函数体调用了 FUN_41878da6。
// 名称：expandingDirections
// 地址：0x418791e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::expandingDirections() const */

uint __thiscall QFormLayout::expandingDirections(QFormLayout *this)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  FUN_41878da6(iVar2);
  uVar1 = (uint)(int)*(char *)(iVar2 + 0x72) >> 0x1f;
  if ((int)((uint)*(byte *)(iVar2 + 0x72) << 0x19) < 0) {
    uVar1 = uVar1 | 2;
  }
  return uVar1;
}
