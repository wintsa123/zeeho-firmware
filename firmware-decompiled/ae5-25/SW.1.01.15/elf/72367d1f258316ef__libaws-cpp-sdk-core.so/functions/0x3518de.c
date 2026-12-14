// 功能：std::fpos<mbstate_t>::operator-：返回把内部位置值减去 long long 偏移后的 fpos 副本。
// 名称：operator-
// 地址：0x3518de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::fpos<__mbstate_t>::TEMPNAMEPLACEHOLDERVALUE(long long) const */

fpos<__mbstate_t> * __thiscall
std::fpos<__mbstate_t>::operator-(fpos<__mbstate_t> *this,longlong param_1)

{
  undefined4 *in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = in_r1[1];
  uVar2 = in_r1[2];
  uVar3 = in_r1[3];
  *(undefined4 *)this = *in_r1;
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = uVar2;
  *(undefined4 *)(this + 0xc) = uVar3;
  operator-=(this,param_1);
  return this;
}
