// 功能：实现 thousands_sep：处理相关业务逻辑；根据条件分支处理，使用常量 0x41cd3792，返回处理结果。
// 名称：thousands_sep
// 地址：0x41cd3770
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct<char>::thousands_sep() const */

uint __thiscall std::__cxx11::numpunct<char>::thousands_sep(numpunct<char> *this)

{
  uint uVar1;

  if (*(code **)(*(int *)this + 0xc) == do_thousands_sep) {
    return (uint)*(byte *)(*(int *)(this + 8) + 0x25);
  }
                    /* WARNING: Could not recover jumptable at 0x41cd3792. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)this + 0xc))();
  return uVar1;
}
