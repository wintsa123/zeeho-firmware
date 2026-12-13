// 功能：功能未能确认；可见对 IsNameStartChar 的调用。
// 名称：IsNameChar
// 地址：0x3ab2a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::IsNameChar(unsigned char) */

undefined4 Aws::External::tinyxml2::XMLUtil::IsNameChar(uchar param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = IsNameStartChar(param_1);
  if ((((iVar1 == 0) && (9 < param_1 - 0x30)) && (param_1 != '.')) && (param_1 != '-')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
