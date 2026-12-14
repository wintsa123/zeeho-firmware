// 功能：实现 rowMinimumHeight：处理相关业务逻辑；调用 QGridLayout::rowMinimumHeight，返回处理结果。
// 名称：rowMinimumHeight
// 地址：0x4187ac44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::rowMinimumHeight(int) const */

undefined4 __thiscall QGridLayout::rowMinimumHeight(QGridLayout *this,int param_1)

{
  return *(undefined4 *)
          (*(int *)(*(int *)(this + 4) + 0x8c) + param_1 * 4 +
          *(int *)(*(int *)(*(int *)(this + 4) + 0x8c) + 0xc));
}
