// 功能：QBrush：执行赋值操作。
// 名称：operator=
// 地址：0x41b5eec4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::TEMPNAMEPLACEHOLDERVALUE(QBrush const&) */

QBrush * __thiscall QBrush::operator=(QBrush *this,QBrush *param_1)

{
  if (*(int *)param_1 != *(int *)this) {
    FUN_41aefe48();
    FUN_41b5eeb4(this,*(undefined4 *)param_1);
  }
  return this;
}
