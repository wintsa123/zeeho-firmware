// 功能：功能未能确认；可见将 0 写入 this 偏移 8 处的操作。
// 名称：_M_set_length_and_sharable
// 地址：0x41cce414
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::_Rep::_M_set_length_and_sharable(unsigned int) */

void __thiscall std::wstring::_Rep::_M_set_length_and_sharable(_Rep *this,uint param_1)

{
  if (this == (_Rep *)_S_empty_rep_storage) {
    return;
  }
  *(uint *)this = param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + param_1 * 4 + 0xc) = 0;
  return;
}
