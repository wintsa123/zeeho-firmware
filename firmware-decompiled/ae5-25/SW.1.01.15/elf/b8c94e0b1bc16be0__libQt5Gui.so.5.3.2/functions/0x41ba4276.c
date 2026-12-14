// 功能：实现 operator*：处理相关业务逻辑；调用 QTransform::TEMPNAMEPLACEHOLDERVALUE、FUN_41b8ed76、FUN_41aee078，按多分支选择处理路径，返回处理结果。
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
