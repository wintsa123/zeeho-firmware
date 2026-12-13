// 功能：QScrollArea：设置 Alignment。
// 名称：setAlignment
// 地址：0x4190873a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollArea::setAlignment(QFlags<Qt::AlignmentFlag>) */

void __thiscall QScrollArea::setAlignment(QScrollArea *this,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  *(undefined4 *)(iVar2 + 0x1a0) = param_2;
  iVar1 = FUN_4186e0fe(iVar2 + 0x18c);
  if (iVar1 == 0) {
    return;
  }
  FUN_41908116(iVar2);
  return;
}
