// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：FUN_00075e5a
// 地址：0x75e5a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * FUN_00075e5a(undefined4 param_1)

{
  switch(param_1) {
  case 1000:
    return "minInclusive";
  case 0x3e9:
    return "minExclusive";
  case 0x3ea:
    return "maxInclusive";
  case 0x3eb:
    return "maxExclusive";
  case 0x3ec:
    return "totalDigits";
  case 0x3ed:
    return "fractionDigits";
  case 0x3ee:
    return "pattern";
  case 0x3ef:
    return "enumeration";
  case 0x3f0:
    return "whiteSpace";
  case 0x3f1:
    return "length";
  case 0x3f2:
    return "maxLength";
  case 0x3f3:
    return "minLength";
  default:
    return "Internal Error";
  }
}
