// 功能：ostringstream：执行赋值操作。
// 名称：operator=
// 地址：0x41cc7f7c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostringstream::TEMPNAMEPLACEHOLDERVALUE(std::ostringstream&&) */

ostringstream * __thiscall std::ostringstream::operator=(ostringstream *this,ostringstream *param_1)

{
  ios_base iVar1;
  undefined4 uVar2;
  ios_base *this_00;
  ios_base *this_01;
  locale alStack_28 [4];
  locale alStack_24 [8];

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
  streambuf::operator=((streambuf *)(this + 4),(streambuf *)(param_1 + 4));
  locale::locale(alStack_24,(locale *)(param_1 + 0x20));
  locale::locale(alStack_28,(locale *)(this + 0x20));
  locale::operator=((locale *)(this + 0x20),alStack_24);
  locale::~locale(alStack_28);
  locale::~locale(alStack_24);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  std::string::swap((string *)(this + 0x28),(string *)(param_1 + 0x28));
  stringbuf::_M_sync((stringbuf *)(param_1 + 4),*(char **)(param_1 + 0x28),0,0);
  return this;
}
