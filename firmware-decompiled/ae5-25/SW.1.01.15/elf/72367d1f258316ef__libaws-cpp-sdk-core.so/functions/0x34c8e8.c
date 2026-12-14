// 功能：StringUtils::ConvertToDouble(const char*)：空指针返回 0.0，否则调用 strtod 解析并返回 double。
// 名称：ConvertToDouble
// 地址：0x34c8e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::StringUtils::ConvertToDouble(char const*) */

undefined4 Aws::Utils::StringUtils::ConvertToDouble(char *param_1)

{
  double dVar1;
  undefined4 uVar2;

  if (param_1 == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    dVar1 = strtod(param_1,(char **)0x0);
    uVar2 = SUB84(dVar1,0);
  }
  return uVar2;
}
