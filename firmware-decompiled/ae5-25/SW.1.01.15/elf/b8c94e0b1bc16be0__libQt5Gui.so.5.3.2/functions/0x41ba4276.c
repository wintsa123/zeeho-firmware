// 功能：功能未能确认；根据 iVar2 分派处理分支。
// 名称：operator*
// 地址：0x41ba4276
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::TEMPNAMEPLACEHOLDERVALUE(QTransform const&) const */

QTransform * __thiscall QTransform::operator*(QTransform *this,QTransform *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_41b8ed76();
  if ((iVar1 != 0) && (iVar2 = FUN_41b8ed76(param_1), iVar2 != 0)) {
    if (iVar2 < iVar1) {
      iVar2 = iVar1;
    }
    switch(iVar2) {
    case 1:
      break;
    case 2:
      break;
    case 4:
    case 8:
    }
  }
  FUN_41aee078(this);
  return this;
}
