// 功能：ios：交换对象内容。
// 名称：swap
// 地址：0x41ceae3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::swap(std::ios&) */

void __thiscall std::ios::swap(ios *this,ios *param_1)

{
  ios iVar1;
  undefined4 uVar2;

  ios_base::_M_swap((ios_base *)this,(ios_base *)param_1);
  _M_cache_locale(this,(locale *)(this + 0x6c));
  _M_cache_locale(param_1,(locale *)(param_1 + 0x6c));
  uVar2 = *(undefined4 *)(this + 0x70);
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x70) = uVar2;
  iVar1 = this[0x74];
  this[0x74] = param_1[0x74];
  param_1[0x74] = iVar1;
  iVar1 = this[0x75];
  this[0x75] = param_1[0x75];
  param_1[0x75] = iVar1;
  return;
}
