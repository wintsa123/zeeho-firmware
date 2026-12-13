// 功能：QList：按位置访问元素。
// 名称：at
// 地址：0x145db8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QString>::at(int) const */

int __thiscall QList<QString>::at(QList<QString> *this,int param_1)

{
  return *(int *)this + 0x10 + (param_1 + *(int *)(*(int *)this + 8)) * 4;
}
