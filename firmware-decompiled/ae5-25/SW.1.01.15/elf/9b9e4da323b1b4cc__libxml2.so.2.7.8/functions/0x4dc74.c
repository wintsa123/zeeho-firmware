// 功能：实现 xmlDumpAttributeDecl：输出日志或调试信息；调用 xmlBufferWriteChar、xmlBufferWriteCHAR、NOTATION、FUN_0004c44c、FUN_0004bec4，使用字符串 "<!ATTLIST"，并访问全局量 DAT_000c0c2f，按多分支选择处理路径。
// 名称：xmlDumpAttributeDecl
// 地址：0x4dc74
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlDumpAttributeDecl(int param_1,int param_2)

{
  char *pcVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  xmlBufferWriteChar(param_1,"<!ATTLIST ");
  xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 0x3c));
  xmlBufferWriteChar(param_1,&DAT_000c0c2f);
  if (*(int *)(param_2 + 0x38) != 0) {
    xmlBufferWriteCHAR(param_1);
    xmlBufferWriteChar(param_1,&DAT_000b1476);
  }
  xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
  switch(*(undefined4 *)(param_2 + 0x28)) {
  case 1:
    pcVar1 = " CDATA";
    break;
  case 2:
    pcVar1 = " ID";
    break;
  case 3:
    pcVar1 = " IDREF";
    break;
  case 4:
    pcVar1 = " IDREFS";
    break;
  case 5:
    pcVar1 = " ENTITY";
    break;
  case 6:
    pcVar1 = " ENTITIES";
    break;
  case 7:
    pcVar1 = " NMTOKEN";
    break;
  case 8:
    pcVar1 = " NMTOKENS";
    break;
  case 9:
    pcVar1 = " (";
    goto LAB_0004dd1a;
  case 10:
    pcVar1 = " NOTATION (";
LAB_0004dd1a:
    xmlBufferWriteChar(param_1,pcVar1);
    FUN_0004c44c(param_1,*(undefined4 *)(param_2 + 0x34));
    goto LAB_0004dcdc;
  default:
    FUN_0004bec4(0,1,"Internal: ATTRIBUTE struct corrupted invalid type\n");
    goto LAB_0004dcdc;
  }
  xmlBufferWriteChar(param_1,pcVar1);
LAB_0004dcdc:
  switch(*(undefined4 *)(param_2 + 0x2c)) {
  case 1:
    goto switchD_0004dce4_caseD_1;
  case 2:
    pcVar1 = " #REQUIRED";
    break;
  case 3:
    pcVar1 = " #IMPLIED";
    break;
  case 4:
    pcVar1 = " #FIXED";
    break;
  default:
    FUN_0004bec4(0,1,"Internal: ATTRIBUTE struct corrupted invalid def\n");
    goto switchD_0004dce4_caseD_1;
  }
  xmlBufferWriteChar(param_1,pcVar1);
switchD_0004dce4_caseD_1:
  if (*(int *)(param_2 + 0x30) != 0) {
    xmlBufferWriteChar(param_1,&DAT_000c0c2f);
    xmlBufferWriteQuotedString(param_1,*(undefined4 *)(param_2 + 0x30));
  }
  xmlBufferWriteChar(param_1,&DAT_000aa496);
  return;
}
