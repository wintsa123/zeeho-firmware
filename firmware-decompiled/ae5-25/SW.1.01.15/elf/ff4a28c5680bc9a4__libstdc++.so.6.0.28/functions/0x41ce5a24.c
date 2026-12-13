// 功能：ofstream：交换对象内容。
// 名称：swap
// 地址：0x41ce5a24
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ofstream::swap(std::ofstream&) */

void __thiscall std::ofstream::swap(ofstream *this,ofstream *param_1)

{
  ios_base iVar1;
  undefined4 uVar2;
  ios_base *this_00;
  ios_base *this_01;

  this_01 = (ios_base *)(this + *(int *)(*(int *)this + -0xc));
  this_00 = (ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  ios_base::_M_swap(this_01,this_00);
  ios::_M_cache_locale((ios *)this_01,(locale *)(this_01 + 0x6c));
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  uVar2 = *(undefined4 *)(this_01 + 0x70);
  *(undefined4 *)(this_01 + 0x70) = *(undefined4 *)(this_00 + 0x70);
  *(undefined4 *)(this_00 + 0x70) = uVar2;
  iVar1 = this_01[0x74];
  this_01[0x74] = this_00[0x74];
  this_00[0x74] = iVar1;
  iVar1 = this_01[0x75];
  this_01[0x75] = this_00[0x75];
  this_00[0x75] = iVar1;
  filebuf::swap((filebuf *)(this + 4),(filebuf *)(param_1 + 4));
  return;
}
