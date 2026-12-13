// 功能：功能未能确认；可见对 detach、constData 的调用。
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
