// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fputs，使用字符串 "epsilon"，按多分支选择处理路径。
// 名称：FUN_00070408
// 地址：0x70408
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00070408(FILE *param_1,undefined4 param_2)

{
  char *__s;

  switch(param_2) {
  case 1:
    __s = "epsilon ";
    break;
  case 2:
    __s = "charval ";
    break;
  case 3:
    __s = "ranges ";
    break;
  case 4:
    __s = "subexpr ";
    break;
  case 5:
    __s = "string ";
    break;
  case 6:
    __s = "anychar ";
    break;
  case 7:
    __s = "anyspace ";
    break;
  case 8:
    __s = "notspace ";
    break;
  case 9:
    __s = "initname ";
    break;
  case 10:
    __s = "notinitname ";
    break;
  case 0xb:
    __s = "namechar ";
    break;
  case 0xc:
    __s = "notnamechar ";
    break;
  case 0xd:
    __s = "decimal ";
    break;
  case 0xe:
    __s = "notdecimal ";
    break;
  case 0xf:
    __s = "realchar ";
    break;
  case 0x10:
    __s = "notrealchar ";
    break;
  default:
    return;
  case 100:
    __s = "LETTER ";
    break;
  case 0x65:
    __s = "LETTER_UPPERCASE ";
    break;
  case 0x66:
    __s = "LETTER_LOWERCASE ";
    break;
  case 0x67:
    __s = "LETTER_TITLECASE ";
    break;
  case 0x68:
    __s = "LETTER_MODIFIER ";
    break;
  case 0x69:
    __s = "LETTER_OTHERS ";
    break;
  case 0x6a:
    __s = "MARK ";
    break;
  case 0x6b:
    __s = "MARK_NONSPACING ";
    break;
  case 0x6c:
    __s = "MARK_SPACECOMBINING ";
    break;
  case 0x6d:
    __s = "MARK_ENCLOSING ";
    break;
  case 0x6e:
    __s = "NUMBER ";
    break;
  case 0x6f:
    __s = "NUMBER_DECIMAL ";
    break;
  case 0x70:
    __s = "NUMBER_LETTER ";
    break;
  case 0x71:
    __s = "NUMBER_OTHERS ";
    break;
  case 0x72:
    __s = "PUNCT ";
    break;
  case 0x73:
    __s = "PUNCT_CONNECTOR ";
    break;
  case 0x74:
    __s = "PUNCT_DASH ";
    break;
  case 0x75:
    __s = "PUNCT_OPEN ";
    break;
  case 0x76:
    __s = "PUNCT_CLOSE ";
    break;
  case 0x77:
    __s = "PUNCT_INITQUOTE ";
    break;
  case 0x78:
    __s = "PUNCT_FINQUOTE ";
    break;
  case 0x79:
    __s = "PUNCT_OTHERS ";
    break;
  case 0x7a:
    __s = "SEPAR ";
    break;
  case 0x7b:
    __s = "SEPAR_SPACE ";
    break;
  case 0x7c:
    __s = "SEPAR_LINE ";
    break;
  case 0x7d:
    __s = "SEPAR_PARA ";
    break;
  case 0x7e:
    __s = "SYMBOL ";
    break;
  case 0x7f:
    __s = "SYMBOL_MATH ";
    break;
  case 0x80:
    __s = "SYMBOL_CURRENCY ";
    break;
  case 0x81:
    __s = "SYMBOL_MODIFIER ";
    break;
  case 0x82:
    __s = "SYMBOL_OTHERS ";
    break;
  case 0x83:
    __s = "OTHER ";
    break;
  case 0x84:
    __s = "OTHER_CONTROL ";
    break;
  case 0x85:
    __s = "OTHER_FORMAT ";
    break;
  case 0x86:
    __s = "OTHER_PRIVATE ";
    break;
  case 0x87:
    __s = "OTHER_NA ";
    break;
  case 0x88:
    __s = "BLOCK ";
  }
  fputs(__s,param_1);
  return;
}
