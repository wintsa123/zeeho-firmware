// 功能：功能未能确认；可见将 param_2 写入 this 偏移 0xc 处的操作。
// 名称：flags
// 地址：0xb985c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::ios_base::flags(std::_Ios_Fmtflags) */

undefined4 __thiscall std::ios_base::flags(ios_base *this,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0xc) = param_2;
  return uVar1;
}
