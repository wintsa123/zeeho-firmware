// 功能：功能未能确认；可见对 __isoc99_sscanf 的调用。
// 名称：ToUnsigned
// 地址：0x386b04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::ToUnsigned(char const*, unsigned int*) */

bool Aws::External::tinyxml2::XMLUtil::ToUnsigned(char *param_1,uint *param_2)

{
  int iVar1;

  iVar1 = __isoc99_sscanf(param_1,&DAT_005898ac,param_2);
  return iVar1 == 1;
}
