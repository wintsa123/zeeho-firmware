// 功能：QList：按位置访问元素。
// 名称：at
// 地址：0x174d08
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<DIALOG_INFO>::at(int) const */

undefined4 __thiscall QList<DIALOG_INFO>::at(QList<DIALOG_INFO> *this,int param_1)

{
  return *(undefined4 *)(*(int *)this + (param_1 + *(int *)(*(int *)this + 8)) * 4 + 0x10);
}
