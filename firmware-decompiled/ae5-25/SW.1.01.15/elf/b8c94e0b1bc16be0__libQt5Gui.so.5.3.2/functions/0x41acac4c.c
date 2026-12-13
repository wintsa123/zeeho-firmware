// 功能：通过过程链接表转发对 QMatrix4x4::translate 的调用。
// 名称：translate
// 地址：0x41acac4c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QMatrix4x4::translate(QMatrix4x4 *this,QVector3D *param_1)

{
  translate(this,param_1);
  return;
}
