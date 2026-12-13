// 功能：功能未能确认。
// 名称：operator<=
// 地址：0x3b0cda
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool std::chrono::TEMPNAMEPLACEHOLDERVALUE(std::chrono::duration<double, std::ratio<1ll, 1ll> >
   const&, std::chrono::duration<double, std::ratio<1ll, 1ll> > const&) */

bool std::chrono::operator<=(duration *param_1,duration *param_2)

{
  bool bVar1;

  bVar1 = operator<(param_2,param_1);
  return !bVar1;
}
