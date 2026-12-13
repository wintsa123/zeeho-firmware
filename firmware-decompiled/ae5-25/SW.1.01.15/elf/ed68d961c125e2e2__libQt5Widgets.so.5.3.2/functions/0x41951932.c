// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 8) 的值。
// 名称：options
// 地址：0x41951932
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileIconProvider::options() const */

undefined4 __thiscall QFileIconProvider::options(QFileIconProvider *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 8);
}
