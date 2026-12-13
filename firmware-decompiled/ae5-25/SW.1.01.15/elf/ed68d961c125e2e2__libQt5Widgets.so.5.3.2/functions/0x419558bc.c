// 功能：QGraphicsItem：添加 ToIndex。
// 名称：addToIndex
// 地址：0x419558bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::addToIndex() */

void __thiscall QGraphicsItem::addToIndex(QGraphicsItem *this)

{
  int *piVar1;
  int iVar2;

  if (((int)((uint)*(byte *)(*(int *)(this + 4) + 0xa6) << 0x1e) < 0) ||
     (iVar2 = *(int *)(*(int *)(this + 4) + 0x3c), iVar2 == 0)) {
    return;
  }
  piVar1 = *(int **)(*(int *)(iVar2 + 4) + 0x50);
                    /* WARNING: Could not recover jumptable at 0x419558d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x58))(piVar1,this);
  return;
}
