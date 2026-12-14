// 功能：实现 _M_set_length_and_sharable：检查条件或比较数据并返回判断结果；调用 std::wstring::_Rep::_M_set_length_and_sharable，根据条件分支处理，读写参数对象字段，返回处理结果。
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
