// 功能：hash：执行函数调用运算。
// 名称：operator()
// 地址：0x41ca970c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::tr1::hash<std::wstring const&>::TEMPNAMEPLACEHOLDERVALUE(std::wstring const&) const */

uint __thiscall
std::tr1::hash<std::wstring_const&>::operator()(hash<std::wstring_const&> *this,wstring *param_1)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar4;
  byte *pbVar3;

  pbVar2 = *(byte **)param_1;
  if (*(int *)(pbVar2 + -0xc) * 4 == 0) {
    return 0x811c9dc5;
  }
  uVar1 = 0x811c9dc5;
  pbVar4 = pbVar2;
  do {
    pbVar3 = pbVar4 + 1;
    uVar1 = (uVar1 ^ *pbVar4) * 0x1000193;
    pbVar4 = pbVar3;
  } while (pbVar3 != pbVar2 + *(int *)(pbVar2 + -0xc) * 4);
  return uVar1;
}
