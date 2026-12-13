// 功能：QList：按下标访问元素。
// 名称：operator[]
// 地址：0x1677c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<BtFoundDeviceInfo>::operator[](int) */

undefined4 __thiscall
QList<BtFoundDeviceInfo>::operator[](QList<BtFoundDeviceInfo> *this,int param_1)

{
  detach(this);
  return *(undefined4 *)(*(int *)this + (param_1 + *(int *)(*(int *)this + 8)) * 4 + 0x10);
}
