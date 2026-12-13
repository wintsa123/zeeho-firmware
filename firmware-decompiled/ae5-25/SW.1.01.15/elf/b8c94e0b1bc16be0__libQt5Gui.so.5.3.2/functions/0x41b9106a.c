// 功能：QPainterPath：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x41b9106a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::isEmpty() const */

bool __thiscall QPainterPath::isEmpty(QPainterPath *this)

{
  bool bVar1;
  int iVar2;

  iVar2 = *(int *)this;
  if (iVar2 == 0) {
    bVar1 = true;
  }
  else if (*(int *)(*(int *)(iVar2 + 4) + 4) == 1) {
    FUN_41b748bc(iVar2 + 4);
    bVar1 = *(int *)(*(int *)(iVar2 + 4) + *(int *)(*(int *)(iVar2 + 4) + 0xc) + 8) == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
