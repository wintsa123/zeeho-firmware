// 功能：实现 data：处理相关业务逻辑；调用 QVariant::data、detach、constData，返回处理结果。
// 名称：data
// 地址：0x415b3d48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::data() */

void __thiscall QVariant::data(QVariant *this)

{
  detach(this);
  constData(this);
  return;
}
