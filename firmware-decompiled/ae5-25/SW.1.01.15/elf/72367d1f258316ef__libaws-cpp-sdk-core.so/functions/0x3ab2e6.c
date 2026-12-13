// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// 名称：StringEqual
// 地址：0x3ab2e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::StringEqual(char const*, char const*, int) */

bool Aws::External::tinyxml2::XMLUtil::StringEqual(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  bool bVar2;

  if (param_1 == param_2) {
    bVar2 = true;
  }
  else {
    iVar1 = strncmp(param_1,param_2,param_3);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}
