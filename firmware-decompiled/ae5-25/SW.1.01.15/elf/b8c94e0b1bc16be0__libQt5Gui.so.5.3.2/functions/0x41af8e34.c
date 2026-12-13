// 功能：功能未能确认；可见对 QVariant::toSize、QVariant 的调用。
// 名称：size
// 地址：0x41af8e34
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::size() const */

void QImageReader::size(void)

{
  undefined4 *in_r0;
  int iVar1;
  int *in_r1;
  QVariant aQStack_20 [20];

  iVar1 = FUN_41af89a4(*in_r1);
  if ((iVar1 == 0) ||
     (iVar1 = (**(code **)(**(int **)(*in_r1 + 0x10) + 0x20))(*(int **)(*in_r1 + 0x10),0),
     iVar1 == 0)) {
    *in_r0 = 0xffffffff;
    in_r0[1] = 0xffffffff;
  }
  else {
    (**(code **)(**(int **)(*in_r1 + 0x10) + 0x18))(aQStack_20,*(int **)(*in_r1 + 0x10),0);
    ::QVariant::toSize();
    ::QVariant::~QVariant(aQStack_20);
  }
  return;
}
