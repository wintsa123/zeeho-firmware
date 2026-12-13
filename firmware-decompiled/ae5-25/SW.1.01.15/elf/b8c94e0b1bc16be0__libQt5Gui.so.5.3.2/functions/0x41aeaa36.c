// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x6c) 的值。
// 名称：inputItemRectangle
// 地址：0x41aeaa36
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethod::inputItemRectangle() const */

undefined4 __thiscall QInputMethod::inputItemRectangle(QInputMethod *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x6c);
}
