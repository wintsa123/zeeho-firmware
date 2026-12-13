// 功能：hash：执行函数调用运算。
// 名称：operator()
// 地址：0x41cc0044
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::tr1::hash<std::__cxx11::wstring >::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::wstring) const */

uint __thiscall
std::tr1::hash<std::__cxx11::wstring>::operator()(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  byte *pbVar3;
  byte *pbVar2;

  if (param_2[1] * 4 == 0) {
    return 0x811c9dc5;
  }
  uVar1 = 0x811c9dc5;
  pbVar3 = (byte *)*param_2;
  do {
    pbVar2 = pbVar3 + 1;
    uVar1 = (uVar1 ^ *pbVar3) * 0x1000193;
    pbVar3 = pbVar2;
  } while (pbVar2 != (byte *)*param_2 + param_2[1] * 4);
  return uVar1;
}
