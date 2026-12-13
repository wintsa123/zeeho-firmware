// 功能：_Impl_deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x41d23944
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::_List::_Impl_deleter::TEMPNAMEPLACEHOLDERVALUE(std::filesystem::__cxx11::path::_List::_Impl*)
   const */

_Impl_deleter * __thiscall
std::filesystem::__cxx11::path::_List::_Impl_deleter::operator()(_Impl_deleter *this,_Impl *param_1)

{
  _Impl_deleter *extraout_r0;
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)((uint)param_1 & 0xfffffffc);
  if (piVar3 == (int *)0x0) {
    return this;
  }
  iVar2 = *piVar3;
  piVar1 = piVar3 + 2;
  if (0 < iVar2) {
    do {
      if ((_Impl *)piVar1[6] != (_Impl *)0x0) {
        operator()((_Impl_deleter *)(piVar1 + 6),(_Impl *)piVar1[6]);
      }
      if ((int *)*piVar1 != piVar1 + 2) {
        operator_delete((int *)*piVar1);
      }
      iVar2 = iVar2 + -1;
      piVar1 = piVar1 + 8;
    } while (iVar2 != 0);
  }
  *piVar3 = 0;
  operator_delete(piVar3,piVar3[1] * 0x20 + 8);
  return extraout_r0;
}
