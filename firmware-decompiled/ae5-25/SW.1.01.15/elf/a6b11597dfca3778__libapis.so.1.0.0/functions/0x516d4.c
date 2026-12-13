// 功能：QList：按下标访问元素。
// 名称：operator[]
// 地址：0x516d4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<WifiControl::WifiApP2pInfo>::operator[](int) */

undefined4 __thiscall
QList<WifiControl::WifiApP2pInfo>::operator[](QList<WifiControl::WifiApP2pInfo> *this,int param_1)

{
  if (1 < **(uint **)this) {
    detach_helper((int)this);
  }
  return *(undefined4 *)(*(int *)this + (param_1 + *(int *)(*(int *)this + 8)) * 4 + 0x10);
}
