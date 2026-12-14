// 功能：实现 signatureToType：处理相关业务逻辑；调用 QDBusMetaType::signatureToType、FUN_0003af38、FUN_0003ceb0、FUN_0003cd2c、FUN_0002f9bc，按多分支选择处理路径，返回处理结果。
// 名称：signatureToType
// 地址：0x3b46e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMetaType::signatureToType(char const*) */

undefined4 QDBusMetaType::signatureToType(char *param_1)

{
  char cVar1;
  undefined4 uVar2;

  if (param_1 == (char *)0x0) goto switchD_0003b482_caseD_63;
  FUN_0003af38();
  switch(*param_1) {
  case 'a':
    cVar1 = param_1[1];
    if (cVar1 == 'g') {
      uVar2 = FUN_0003ceb0();
      return uVar2;
    }
    if ((byte)(cVar1 + 0x91U) < 0xb) {
      switch(cVar1) {
      case 'o':
        uVar2 = FUN_0003cd2c();
        return uVar2;
      case 's':
        return 0xb;
      case 'v':
        return 9;
      case 'y':
        return 0xc;
      }
    }
  default:
switchD_0003b482_caseD_63:
    uVar2 = 0;
    break;
  case 'b':
    uVar2 = 1;
    break;
  case 'd':
    uVar2 = 6;
    break;
  case 'g':
    uVar2 = FUN_0002f9bc();
    return uVar2;
  case 'h':
    uVar2 = FUN_00032360();
    return uVar2;
  case 'i':
    uVar2 = 2;
    break;
  case 'n':
    uVar2 = 0x21;
    break;
  case 'o':
    uVar2 = FUN_0002f93c();
    return uVar2;
  case 'q':
    uVar2 = 0x24;
    break;
  case 's':
    uVar2 = 10;
    break;
  case 't':
    uVar2 = 5;
    break;
  case 'u':
    uVar2 = 3;
    break;
  case 'v':
    uVar2 = FUN_0002ee90();
    return uVar2;
  case 'x':
    uVar2 = 4;
    break;
  case 'y':
    uVar2 = 0x25;
  }
  return uVar2;
}
