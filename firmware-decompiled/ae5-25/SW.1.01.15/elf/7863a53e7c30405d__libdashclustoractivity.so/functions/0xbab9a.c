// 功能：QList：按下标访问元素。
// 名称：operator[]
// 地址：0xbab9a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QPoint>::operator[](int) */

undefined4 __thiscall QList<QPoint>::operator[](QList<QPoint> *this,int param_1)

{
  detach(this);
  return *(undefined4 *)(*(int *)this + (param_1 + *(int *)(*(int *)this + 8)) * 4 + 0x10);
}
