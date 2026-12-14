// 功能：实现 xmlDumpAttributeDecl：输出日志或调试信息；调用 xmlBufferWriteChar、xmlBufferWriteCHAR、NOTATION、FUN_00055a78、FUN_0005544c，使用字符串 "<!ATTLIST"，并访问全局量 DAT_000cfb60，按多分支选择处理路径。
// 名称：xmlDumpAttributeDecl
// 地址：0x57d4c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlDumpAttributeDecl(int param_1,int param_2)

{
  char *pcVar1;

  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  xmlBufferWriteChar(param_1,"<!ATTLIST ");
  xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 0x3c));
  xmlBufferWriteChar(param_1,&DAT_000cfb60);
  if (*(int *)(param_2 + 0x38) != 0) {
    xmlBufferWriteCHAR(param_1);
    xmlBufferWriteChar(param_1,":");
  }
  xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
  switch(*(undefined4 *)(param_2 + 0x28)) {
  case 1:
    xmlBufferWriteChar(param_1," CDATA");
    break;
  case 2:
    xmlBufferWriteChar(param_1,&DAT_000c8050);
    break;
  case 3:
    xmlBufferWriteChar(param_1," IDREF");
    break;
  case 4:
    xmlBufferWriteChar(param_1," IDREFS");
    break;
  case 5:
    xmlBufferWriteChar(param_1," ENTITY");
    break;
  case 6:
    xmlBufferWriteChar(param_1," ENTITIES");
    break;
  case 7:
    xmlBufferWriteChar(param_1," NMTOKEN");
    break;
  case 8:
    xmlBufferWriteChar(param_1," NMTOKENS");
    break;
  case 9:
    pcVar1 = " (";
    goto LAB_00056492;
  case 10:
    pcVar1 = " NOTATION (";
LAB_00056492:
    xmlBufferWriteChar(param_1,pcVar1);
    FUN_00055a78(param_1,*(undefined4 *)(param_2 + 0x34));
    break;
  default:
    FUN_0005544c(0,1,"Internal: ATTRIBUTE struct corrupted invalid type\n");
  }
  switch(*(undefined4 *)(param_2 + 0x2c)) {
  case 1:
    break;
  case 2:
    xmlBufferWriteChar(param_1," #REQUIRED");
    break;
  case 3:
    xmlBufferWriteChar(param_1," #IMPLIED");
    break;
  case 4:
    xmlBufferWriteChar(param_1," #FIXED");
    break;
  default:
    FUN_0005544c(0,1,"Internal: ATTRIBUTE struct corrupted invalid def\n");
  }
  if (*(int *)(param_2 + 0x30) != 0) {
    xmlBufferWriteChar(param_1,&DAT_000cfb60);
    xmlBufferWriteQuotedString(param_1,*(undefined4 *)(param_2 + 0x30));
  }
  xmlBufferWriteChar(param_1,">\n");
  return;
}
