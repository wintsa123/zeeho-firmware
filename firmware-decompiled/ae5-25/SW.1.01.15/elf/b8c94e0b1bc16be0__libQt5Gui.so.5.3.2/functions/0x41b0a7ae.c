// 功能：QFont：设置 StyleName。
// 名称：setStyleName
// 地址：0x41b0a7ae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::setStyleName(QString const&) */

void __thiscall QFont::setStyleName(QFont *this,QString *param_1)

{
  int iVar1;

  if ((-1 < *(int *)(this + 4) << 0xf) ||
     (iVar1 = ::operator==((QString *)(*(int *)this + 8),param_1), iVar1 == 0)) {
    detach(this);
    QString::operator=((QString *)(*(int *)this + 8),param_1);
    *(uint *)(this + 4) = *(uint *)(this + 4) | 0x10000;
  }
  return;
}
