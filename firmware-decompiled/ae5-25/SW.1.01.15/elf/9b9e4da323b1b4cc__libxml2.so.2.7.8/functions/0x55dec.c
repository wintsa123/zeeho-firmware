// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlOutputBufferWriteString、htmlIsBooleanAttr、xmlNodeListGetString、xmlStrcasecmp、xmlURIEscapeStr，使用字符串 "href"，并访问全局量 DAT_000c0c2f，根据条件分支处理。
// 名称：FUN_00055dec
// 地址：0x55dec
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00055dec(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;

  if (param_3 == 0) {
    return;
  }
  xmlOutputBufferWriteString(param_1,&DAT_000c0c2f);
  if ((*(int *)(param_3 + 0x24) != 0) && (*(int *)(*(int *)(param_3 + 0x24) + 0xc) != 0)) {
    xmlOutputBufferWriteString(param_1);
    xmlOutputBufferWriteString(param_1,&DAT_000b1476);
  }
  xmlOutputBufferWriteString(param_1,*(undefined4 *)(param_3 + 8));
  if (*(int *)(param_3 + 0xc) == 0) {
    return;
  }
  iVar2 = htmlIsBooleanAttr(*(undefined4 *)(param_3 + 8));
  if (iVar2 != 0) {
    return;
  }
  pcVar3 = (char *)xmlNodeListGetString(param_2,*(undefined4 *)(param_3 + 0xc),0);
  if (pcVar3 == (char *)0x0) {
    xmlOutputBufferWriteString(param_1,&DAT_000af803);
    return;
  }
  xmlOutputBufferWriteString(param_1,"=");
  if ((((*(int *)(param_3 + 0x24) == 0) && (*(int *)(param_3 + 0x14) != 0)) &&
      (*(int *)(*(int *)(param_3 + 0x14) + 0x24) == 0)) &&
     (((iVar2 = xmlStrcasecmp(*(undefined4 *)(param_3 + 8),"href"), iVar2 == 0 ||
       (iVar2 = xmlStrcasecmp(*(undefined4 *)(param_3 + 8),"action"), iVar2 == 0)) ||
      ((iVar2 = xmlStrcasecmp(*(undefined4 *)(param_3 + 8),&DAT_000af60d), iVar2 == 0 ||
       ((iVar2 = xmlStrcasecmp(*(undefined4 *)(param_3 + 8),"name"), iVar2 == 0 &&
        (iVar2 = xmlStrcasecmp(*(undefined4 *)(*(int *)(param_3 + 0x14) + 8),"a"), iVar2 == 0)))))))
     ) {
    pcVar1 = pcVar3;
    do {
      pcVar4 = pcVar1;
      if (0x17 < (byte)(*pcVar4 - 9)) break;
      pcVar1 = pcVar4 + 1;
    } while ((int)((0x800013U >> (uint)(byte)(*pcVar4 - 9)) << 0x1f) < 0);
    iVar2 = xmlURIEscapeStr(pcVar4,"@/:=?;#%&,+");
    if (iVar2 != 0) {
      xmlBufferWriteQuotedString(*(undefined4 *)(param_1 + 0x10),iVar2);
      (*xmlFree)(iVar2);
      goto LAB_00055eaa;
    }
  }
  xmlBufferWriteQuotedString(*(undefined4 *)(param_1 + 0x10),pcVar3);
LAB_00055eaa:
  (*xmlFree)(pcVar3);
  return;
}
