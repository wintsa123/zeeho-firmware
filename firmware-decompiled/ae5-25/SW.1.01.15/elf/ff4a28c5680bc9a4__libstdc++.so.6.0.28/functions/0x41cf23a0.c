// 功能：构造 collate 对象。
// 名称：collate
// 地址：0x41cf23a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::collate<char>::collate(unsigned int) */

collate<char> * __thiscall std::collate<char>::collate(collate<char> *this,uint param_1)

{
  undefined4 uVar1;

  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined ***)this = &PTR__collate_41d65fd8;
  uVar1 = locale::facet::_S_get_c_locale();
  *(undefined4 *)(this + 8) = uVar1;
  return this;
}
