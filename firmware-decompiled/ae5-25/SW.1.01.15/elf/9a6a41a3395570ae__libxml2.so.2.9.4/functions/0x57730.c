// 功能：功能未能确认；可见对 xmlBufferWriteChar、xmlBufferWriteCHAR 的调用。
// 名称：xmlDumpElementDecl
// 地址：0x57730
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlDumpElementDecl(int param_1,int param_2)

{
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  switch(*(undefined4 *)(param_2 + 0x24)) {
  case 1:
    xmlBufferWriteChar(param_1,"<!ELEMENT ");
    if (*(int *)(param_2 + 0x30) != 0) {
      xmlBufferWriteCHAR(param_1);
      xmlBufferWriteChar(param_1,":");
    }
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
    xmlBufferWriteChar(param_1," EMPTY>\n");
    return;
  case 2:
    xmlBufferWriteChar(param_1,"<!ELEMENT ");
    if (*(int *)(param_2 + 0x30) != 0) {
      xmlBufferWriteCHAR(param_1);
      xmlBufferWriteChar(param_1,":");
    }
    break;
  case 3:
    xmlBufferWriteChar(param_1,"<!ELEMENT ");
    if (*(int *)(param_2 + 0x30) != 0) {
      xmlBufferWriteCHAR(param_1);
      xmlBufferWriteChar(param_1,":");
    }
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
    xmlBufferWriteChar(param_1,&DAT_000cfb60);
    FUN_00055930(param_1,*(undefined4 *)(param_2 + 0x28),1);
    xmlBufferWriteChar(param_1,">\n");
    return;
  case 4:
    xmlBufferWriteChar(param_1,"<!ELEMENT ");
    if (*(int *)(param_2 + 0x30) != 0) {
      xmlBufferWriteCHAR(param_1);
      xmlBufferWriteChar(param_1,":");
    }
    xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
    xmlBufferWriteChar(param_1,&DAT_000cfb60);
    FUN_00055930(param_1,*(undefined4 *)(param_2 + 0x28),1);
    xmlBufferWriteChar(param_1,">\n");
    return;
  default:
    FUN_0005544c(0,1,"Internal: ELEMENT struct corrupted invalid type\n");
    return;
  }
  xmlBufferWriteCHAR(param_1,*(undefined4 *)(param_2 + 8));
  xmlBufferWriteChar(param_1," ANY>\n");
  return;
}
