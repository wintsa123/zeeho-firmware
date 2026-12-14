// 功能：实现 minimumSizeHint：检查条件或比较数据并返回判断结果；调用 QDial::minimumSizeHint，读写参数对象字段，返回处理结果。
// 名称：minimumSizeHint
// 地址：0x418d346e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDial::minimumSizeHint() const */

void __thiscall QDial::minimumSizeHint(QDial *this)

{
  *(undefined4 *)this = 0x32;
  *(undefined4 *)(this + 4) = 0x32;
  return;
}
