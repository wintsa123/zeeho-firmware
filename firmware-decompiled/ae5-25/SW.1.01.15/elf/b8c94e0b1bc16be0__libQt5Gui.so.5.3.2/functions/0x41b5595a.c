// 功能：返回表达式 *(undefined4 *)(*(int *)this + 4) 的值。
// 名称：handle
// 地址：0x41b5595a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBackingStore::handle() const */

undefined4 __thiscall QBackingStore::handle(QBackingStore *this)

{
  return *(undefined4 *)(*(int *)this + 4);
}
