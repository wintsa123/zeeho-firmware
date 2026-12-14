// 功能：XMLUtil 的 ToDouble 实现：将字符串解析为 double 并检查完整匹配，失败返回错误码。
// 名称：ToDouble
// 地址：0x386c04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::ToDouble(char const*, double*) */

bool Aws::External::tinyxml2::XMLUtil::ToDouble(char *param_1,double *param_2)

{
  int iVar1;

  iVar1 = __isoc99_sscanf(param_1,&DAT_005898d0,param_2);
  return iVar1 == 1;
}
