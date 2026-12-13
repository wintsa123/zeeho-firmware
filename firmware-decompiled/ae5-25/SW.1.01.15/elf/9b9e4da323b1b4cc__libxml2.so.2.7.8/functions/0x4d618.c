// 功能：功能未能确认；可见对 xmlBufferWriteChar、xmlBufferWriteCHAR 的调用。
// 名称：xmlDumpElementDecl
// 地址：0x4d618
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlDumpElementDecl(int param_1,int param_2)

{
  char *pcVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  switch(*(undefined4 *)(param_2 + 0x24)) {
  case 1:
    xmlBufferWriteChar(param_1,"<!ELEMENT ");
    if (*(int *)(param_2 + 0x30) != 0) {
      xmlBufferWriteCHAR(param_1);
      xmlBufferWriteChar(param_1,&DAT_000b1476);
    }
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
    pcVar1 = " EMPTY>\n";
    break;
  case 2:
    xmlBufferWriteChar(param_1,"<!ELEMENT ");
    if (*(int *)(param_2 + 0x30) != 0) {
      xmlBufferWriteCHAR(param_1);
      xmlBufferWriteChar(param_1,&DAT_000b1476);
    }
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
    pcVar1 = " ANY>\n";
    break;
  case 3:
    xmlBufferWriteChar(param_1,"<!ELEMENT ");
    if (*(int *)(param_2 + 0x30) != 0) {
      xmlBufferWriteCHAR(param_1);
      xmlBufferWriteChar(param_1,&DAT_000b1476);
    }
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
    xmlBufferWriteChar(param_1,&DAT_000c0c2f);
    FUN_0004c328(param_1,*(undefined4 *)(param_2 + 0x28),1);
    pcVar1 = ">\n";
    break;
  case 4:
    xmlBufferWriteChar(param_1,"<!ELEMENT ");
    if (*(int *)(param_2 + 0x30) != 0) {
      xmlBufferWriteCHAR(param_1);
      xmlBufferWriteChar(param_1,&DAT_000b1476);
    }
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
    xmlBufferWriteChar(param_1,&DAT_000c0c2f);
    FUN_0004c328(param_1,*(undefined4 *)(param_2 + 0x28),1);
    pcVar1 = ">\n";
    break;
  default:
    FUN_0004bec4(0,1,"Internal: ELEMENT struct corrupted invalid type\n");
    return;
  }
  xmlBufferWriteChar(param_1,pcVar1);
  return;
}
