// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，使用字符串 "internal error"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0003282c
// 地址：0x3282c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0003282c(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;

  if (param_1 == 0) {
    switch(param_2) {
    case 1:
      pcVar1 = "internal error";
      break;
    default:
      pcVar1 = "Unregistered error message\n";
      break;
    case 4:
      pcVar1 = "Document is empty\n";
      break;
    case 5:
      pcVar1 = "Extra content at the end of the document\n";
      break;
    case 6:
      pcVar1 = "CharRef: invalid hexadecimal value\n";
      break;
    case 7:
      pcVar1 = "CharRef: invalid decimal value\n";
      break;
    case 8:
      pcVar1 = "CharRef: invalid value\n";
      break;
    case 0x12:
      pcVar1 = "PEReference at end of document\n";
      break;
    case 0x13:
      pcVar1 = "PEReference in prolog\n";
      break;
    case 0x14:
      pcVar1 = "PEReference in epilog\n";
      break;
    case 0x15:
      pcVar1 = "PEReference: forbidden within markup decl in internal subset\n";
      break;
    case 0x17:
      pcVar1 = "EntityRef: expecting \';\'\n";
      break;
    case 0x18:
      pcVar1 = "PEReference: no name\n";
      break;
    case 0x19:
      pcVar1 = "PEReference: expecting \';\'\n";
      break;
    case 0x21:
      pcVar1 = "String not started expecting \' or \"\n";
      break;
    case 0x22:
      pcVar1 = "String not closed expecting \" or \'\n";
      break;
    case 0x24:
    case 0x25:
      pcVar1 = "EntityValue: \" or \' expected\n";
      break;
    case 0x26:
      pcVar1 = "Unescaped \'<\' not allowed in attributes values\n";
      break;
    case 0x27:
      pcVar1 = "AttValue: \" or \' expected\n";
      break;
    case 0x2b:
      pcVar1 = "SystemLiteral \" or \' expected\n";
      break;
    case 0x2c:
      pcVar1 = "Unfinished System or Public ID \" or \' expected\n";
      break;
    case 0x2e:
      pcVar1 = "xmlParsePI : no target name\n";
      break;
    case 0x30:
      pcVar1 = "NOTATION: Name expected here\n";
      break;
    case 0x31:
      pcVar1 = "\'>\' required to close NOTATION declaration\n";
      break;
    case 0x32:
      pcVar1 = "\'(\' required to start ATTLIST enumeration\n";
      break;
    case 0x33:
      pcVar1 = "\')\' required to finish ATTLIST enumeration\n";
      break;
    case 0x34:
      pcVar1 = "MixedContentDecl : \'|\' or \')*\' expected\n";
      break;
    case 0x36:
      pcVar1 = "ContentDecl : Name or \'(\' expected\n";
      break;
    case 0x37:
      pcVar1 = "ContentDecl : \',\' \'|\' or \')\' expected\n";
      break;
    case 0x38:
      pcVar1 = "Text declaration \'<?xml\' required\n";
      break;
    case 0x39:
      pcVar1 = "parsing XML declaration: \'?>\' expected\n";
      break;
    case 0x3b:
      pcVar1 = "XML conditional section not closed\n";
      break;
    case 0x3c:
      pcVar1 = "Content error in the external subset\n";
      break;
    case 0x3d:
      pcVar1 = "DOCTYPE improperly terminated\n";
      break;
    case 0x3e:
      pcVar1 = "Sequence \']]>\' not allowed in content\n";
      break;
    case 0x40:
      pcVar1 = "Invalid PI name\n";
      break;
    case 0x43:
      pcVar1 = "NmToken expected in ATTLIST enumeration\n";
      break;
    case 0x45:
      pcVar1 = "MixedContentDecl : \'#PCDATA\' expected\n";
      break;
    case 0x46:
      pcVar1 = "SYSTEM or PUBLIC, the URI is missing\n";
      break;
    case 0x47:
      pcVar1 = "PUBLIC, the Public Identifier is missing\n";
      break;
    case 0x49:
      pcVar1 = "expected \'>\'\n";
      break;
    case 0x4a:
      pcVar1 = "EndTag: \'</\' not found\n";
      break;
    case 0x4b:
      pcVar1 = "expected \'=\'\n";
      break;
    case 0x4e:
      pcVar1 = "standalone accepts only \'yes\' or \'no\'\n";
      break;
    case 0x4f:
      pcVar1 = "Invalid XML encoding name\n";
      break;
    case 0x50:
      pcVar1 = "Comment must not contain \'--\' (double-hyphen)\n";
      break;
    case 0x52:
      pcVar1 = "external parsed entities cannot be standalone\n";
      break;
    case 0x53:
      pcVar1 = "XML conditional section \'[\' expected\n";
      break;
    case 0x54:
      pcVar1 = "Entity value required\n";
      break;
    case 0x55:
      pcVar1 = "chunk is not well balanced\n";
      break;
    case 0x56:
      pcVar1 = "extra content at the end of well balanced chunk\n";
      break;
    case 0x58:
      pcVar1 = "PEReferences forbidden in internal subset\n";
      break;
    case 0x59:
      pcVar1 = "Detected an entity reference loop\n";
      break;
    case 0x5c:
      pcVar1 = "Fragment not allowed";
      break;
    case 0x5f:
      pcVar1 = "conditional section INCLUDE or IGNORE keyword expected\n";
      break;
    case 0x60:
      pcVar1 = "Malformed declaration expecting version\n";
    }
  }
  else {
    if ((*(int *)(param_1 + 0xd4) != 0) && (*(int *)(param_1 + 0xac) == -1)) {
      return;
    }
    switch(param_2) {
    case 1:
      pcVar1 = "internal error";
      break;
    default:
      pcVar1 = "Unregistered error message\n";
      break;
    case 4:
      pcVar1 = "Document is empty\n";
      break;
    case 5:
      pcVar1 = "Extra content at the end of the document\n";
      break;
    case 6:
      pcVar1 = "CharRef: invalid hexadecimal value\n";
      break;
    case 7:
      pcVar1 = "CharRef: invalid decimal value\n";
      break;
    case 8:
      pcVar1 = "CharRef: invalid value\n";
      break;
    case 0x12:
      pcVar1 = "PEReference at end of document\n";
      break;
    case 0x13:
      pcVar1 = "PEReference in prolog\n";
      break;
    case 0x14:
      pcVar1 = "PEReference in epilog\n";
      break;
    case 0x15:
      pcVar1 = "PEReference: forbidden within markup decl in internal subset\n";
      break;
    case 0x17:
      pcVar1 = "EntityRef: expecting \';\'\n";
      break;
    case 0x18:
      pcVar1 = "PEReference: no name\n";
      break;
    case 0x19:
      pcVar1 = "PEReference: expecting \';\'\n";
      break;
    case 0x21:
      pcVar1 = "String not started expecting \' or \"\n";
      break;
    case 0x22:
      pcVar1 = "String not closed expecting \" or \'\n";
      break;
    case 0x24:
    case 0x25:
      pcVar1 = "EntityValue: \" or \' expected\n";
      break;
    case 0x26:
      pcVar1 = "Unescaped \'<\' not allowed in attributes values\n";
      break;
    case 0x27:
      pcVar1 = "AttValue: \" or \' expected\n";
      break;
    case 0x2b:
      pcVar1 = "SystemLiteral \" or \' expected\n";
      break;
    case 0x2c:
      pcVar1 = "Unfinished System or Public ID \" or \' expected\n";
      break;
    case 0x2e:
      pcVar1 = "xmlParsePI : no target name\n";
      break;
    case 0x30:
      pcVar1 = "NOTATION: Name expected here\n";
      break;
    case 0x31:
      pcVar1 = "\'>\' required to close NOTATION declaration\n";
      break;
    case 0x32:
      pcVar1 = "\'(\' required to start ATTLIST enumeration\n";
      break;
    case 0x33:
      pcVar1 = "\')\' required to finish ATTLIST enumeration\n";
      break;
    case 0x34:
      pcVar1 = "MixedContentDecl : \'|\' or \')*\' expected\n";
      break;
    case 0x36:
      pcVar1 = "ContentDecl : Name or \'(\' expected\n";
      break;
    case 0x37:
      pcVar1 = "ContentDecl : \',\' \'|\' or \')\' expected\n";
      break;
    case 0x38:
      pcVar1 = "Text declaration \'<?xml\' required\n";
      break;
    case 0x39:
      pcVar1 = "parsing XML declaration: \'?>\' expected\n";
      break;
    case 0x3b:
      pcVar1 = "XML conditional section not closed\n";
      break;
    case 0x3c:
      pcVar1 = "Content error in the external subset\n";
      break;
    case 0x3d:
      pcVar1 = "DOCTYPE improperly terminated\n";
      break;
    case 0x3e:
      pcVar1 = "Sequence \']]>\' not allowed in content\n";
      break;
    case 0x40:
      pcVar1 = "Invalid PI name\n";
      break;
    case 0x43:
      pcVar1 = "NmToken expected in ATTLIST enumeration\n";
      break;
    case 0x45:
      pcVar1 = "MixedContentDecl : \'#PCDATA\' expected\n";
      break;
    case 0x46:
      pcVar1 = "SYSTEM or PUBLIC, the URI is missing\n";
      break;
    case 0x47:
      pcVar1 = "PUBLIC, the Public Identifier is missing\n";
      break;
    case 0x49:
      pcVar1 = "expected \'>\'\n";
      break;
    case 0x4a:
      pcVar1 = "EndTag: \'</\' not found\n";
      break;
    case 0x4b:
      pcVar1 = "expected \'=\'\n";
      break;
    case 0x4e:
      pcVar1 = "standalone accepts only \'yes\' or \'no\'\n";
      break;
    case 0x4f:
      pcVar1 = "Invalid XML encoding name\n";
      break;
    case 0x50:
      pcVar1 = "Comment must not contain \'--\' (double-hyphen)\n";
      break;
    case 0x52:
      pcVar1 = "external parsed entities cannot be standalone\n";
      break;
    case 0x53:
      pcVar1 = "XML conditional section \'[\' expected\n";
      break;
    case 0x54:
      pcVar1 = "Entity value required\n";
      break;
    case 0x55:
      pcVar1 = "chunk is not well balanced\n";
      break;
    case 0x56:
      pcVar1 = "extra content at the end of well balanced chunk\n";
      break;
    case 0x58:
      pcVar1 = "PEReferences forbidden in internal subset\n";
      break;
    case 0x59:
      pcVar1 = "Detected an entity reference loop\n";
      break;
    case 0x5c:
      pcVar1 = "Fragment not allowed";
      break;
    case 0x5f:
      pcVar1 = "conditional section INCLUDE or IGNORE keyword expected\n";
      break;
    case 0x60:
      pcVar1 = "Malformed declaration expecting version\n";
    }
    *(undefined4 *)(param_1 + 0x54) = param_2;
  }
  __xmlRaiseError(0,0,0,param_1,0,1,param_2,3,0,0,param_3,0,0,0,0,pcVar1,param_3);
  if ((param_1 != 0) && (*(undefined4 *)(param_1 + 0xc) = 0, *(int *)(param_1 + 0x120) == 0)) {
    *(undefined4 *)(param_1 + 0xd4) = 1;
  }
  return;
}
