// 功能：功能未能确认；可见对 __isoc99_sscanf 的调用。
// 名称：ToFloat
// 地址：0x386bc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::ToFloat(char const*, float*) */

bool Aws::External::tinyxml2::XMLUtil::ToFloat(char *param_1,float *param_2)

{
  int iVar1;

  iVar1 = __isoc99_sscanf(param_1,&DAT_005898cc,param_2);
  return iVar1 == 1;
}
