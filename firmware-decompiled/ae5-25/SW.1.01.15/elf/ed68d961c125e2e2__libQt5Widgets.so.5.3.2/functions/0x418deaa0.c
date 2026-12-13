// 功能：QLabel：设置 Alignment。
// 名称：setAlignment
// 地址：0x418deaa0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::setAlignment(QFlags<Qt::AlignmentFlag>) */

void __thiscall QLabel::setAlignment(QLabel *this,uint param_2)

{
  ushort uVar1;

  uVar1 = *(ushort *)(*(int *)(this + 4) + 0x158);
  if ((uVar1 & 0x1ff) == param_2) {
    return;
  }
  *(ushort *)(*(int *)(this + 4) + 0x158) = uVar1 & 0xfe00 | (ushort)param_2 & 0x1ff;
  FUN_418dea3e();
  return;
}
