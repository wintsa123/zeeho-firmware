// 功能：QList：按下标访问元素。
// 名称：operator[]
// 地址：0x30e3e
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QList<BtPhonebookRecord>::operator[](int) */

undefined4 __thiscall
QList<BtPhonebookRecord>::operator[](QList<BtPhonebookRecord> *this,int param_1)

{
  detach(this);
  return *(undefined4 *)(*(int *)this + (param_1 + *(int *)(*(int *)this + 8)) * 4 + 0x10);
}
