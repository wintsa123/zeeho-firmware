// 功能：功能未能确认；可见对 isalpha 的调用。
// 名称：IsNameStartChar
// 地址：0x3ab25e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::IsNameStartChar(unsigned char) */

undefined4 Aws::External::tinyxml2::XMLUtil::IsNameStartChar(uchar param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((char)param_1 < '\0') {
    uVar2 = 1;
  }
  else {
    iVar1 = isalpha((uint)param_1);
    if (iVar1 == 0) {
      if ((param_1 == ':') || (param_1 == '_')) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
