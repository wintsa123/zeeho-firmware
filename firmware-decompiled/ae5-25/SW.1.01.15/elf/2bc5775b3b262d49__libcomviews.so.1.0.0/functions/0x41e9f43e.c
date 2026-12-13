// 功能：QList：按位置访问元素。
// 名称：at
// 地址：0x41e9f43e
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<ComDeviceInfo>::at(int) const */

undefined4 __thiscall QList<ComDeviceInfo>::at(QList<ComDeviceInfo> *this,int param_1)

{
  return *(undefined4 *)(*(int *)this + (param_1 + *(int *)(*(int *)this + 8)) * 4 + 0x10);
}
