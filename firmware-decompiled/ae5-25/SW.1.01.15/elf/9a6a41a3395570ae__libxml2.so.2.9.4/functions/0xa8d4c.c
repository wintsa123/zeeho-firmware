// 功能：实现 xmlTextReaderReadInnerXml：查询、读取或获取所需数据；调用 xmlTextReaderExpand、xmlBufferCreate、xmlBufferFree、xmlDocCopyNode、xmlNodeDump，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlTextReaderReadInnerXml
// 地址：0xa8d4c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderReadInnerXml(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;

  iVar1 = xmlTextReaderExpand();
  if (iVar1 != 0) {
    uVar6 = *(undefined4 *)(param_1 + 4);
    puVar2 = (undefined4 *)xmlBufferCreate();
    iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 0xc);
    while( true ) {
      if (iVar1 == 0) {
        uVar6 = *puVar2;
        *puVar2 = 0;
        xmlBufferFree(puVar2);
        return uVar6;
      }
      uVar3 = xmlDocCopyNode(iVar1,uVar6,1);
      puVar4 = (undefined4 *)xmlBufferCreate();
      iVar5 = xmlNodeDump(puVar4,uVar6,uVar3,0,0);
      if (iVar5 == -1) break;
      xmlBufferCat(puVar2,*puVar4);
      xmlFreeNode(uVar3);
      xmlBufferFree(puVar4);
      iVar1 = *(int *)(iVar1 + 0x18);
    }
    xmlFreeNode(uVar3);
    xmlBufferFree(puVar4);
    xmlBufferFree(puVar2);
  }
  return 0;
}
