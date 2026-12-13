// 功能：功能未能确认；可见对 IsUTF8Continuation、isspace 的调用。
// 名称：IsWhiteSpace
// 地址：0x3ab224
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::IsWhiteSpace(char) */

undefined4 Aws::External::tinyxml2::XMLUtil::IsWhiteSpace(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  cVar1 = IsUTF8Continuation(param_1);
  if ((cVar1 == '\x01') || (iVar2 = isspace((uint)(byte)param_1), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
