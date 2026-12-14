// 功能：实现 do_hash：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_hash
// 地址：0x41cd9e00
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<wchar_t>::do_hash(wchar_t const*, wchar_t const*) const */

uint __thiscall
std::__cxx11::collate<wchar_t>::do_hash(collate<wchar_t> *this,wchar_t *param_1,wchar_t *param_2)

{
  uint uVar1;
  wchar_t *pwVar2;

  uVar1 = 0;
  if (param_2 <= param_1) {
    return 0;
  }
  do {
    pwVar2 = param_1 + 1;
    uVar1 = *param_1 + (uVar1 >> 0x19 | uVar1 << 7);
    param_1 = pwVar2;
  } while (pwVar2 < param_2);
  return uVar1;
}
