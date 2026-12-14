// 功能：在掩码清除后设置指定 ios_base 格式标志位并返回旧值。
// 名称：setf
// 地址：0xb98a6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::ios_base::setf(std::_Ios_Fmtflags, std::_Ios_Fmtflags) */

undefined4 __thiscall std::ios_base::setf(ios_base *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(this + 0xc);
  uVar1 = operator~(param_3);
  operator&=(this + 0xc,uVar1);
  uVar1 = operator&(param_2,param_3);
  operator|=(this + 0xc,uVar1);
  return uVar2;
}
