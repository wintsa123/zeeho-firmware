// 功能：实现 maximumSize：检查条件或比较数据并返回判断结果；调用 QLayout::maximumSize，读写参数对象字段，返回处理结果。
// 名称：maximumSize
// 地址：0x4187d7a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QLayout::maximumSize() const */

void __thiscall QLayout::maximumSize(QLayout *this)

{
  *(undefined4 *)this = 0x7ffff;
  *(undefined4 *)(this + 4) = 0x7ffff;
  return;
}
