// 功能：实现 xmlACatalogDump：输出日志或调试信息；调用 xmlHashScan、xmlNewDoc、xmlNewDtd、xmlAddChild、xmlNewNs，使用字符串 "catalog"，并访问全局量 LAB_0006aafc_1，根据条件分支处理。
// 名称：xmlACatalogDump
// 地址：0x6c4dc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlACatalogDump(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if ((param_2 != 0) && (param_1 != (int *)0x0)) {
    if (*param_1 != 1) {
      xmlHashScan(param_1[0xd],&LAB_0006aafc_1,param_2);
      return;
    }
    iVar5 = param_1[0xf];
    iVar3 = param_2;
    iVar1 = xmlNewDoc(0);
    if (iVar1 != 0) {
      uVar2 = xmlNewDtd(iVar1,"catalog","-//OASIS//DTD Entity Resolution XML Catalog V1.0//EN",
                        "http://www.oasis-open.org/committees/entity/release/1.0/catalog.dtd",
                        param_1,iVar3);
      xmlAddChild(iVar1,uVar2);
      iVar3 = xmlNewNs(0,"urn:oasis:names:tc:entity:xmlns:xml:catalog");
      if (iVar3 != 0) {
        iVar4 = xmlNewDocNode(iVar1,iVar3,"catalog",0);
        if (iVar4 == 0) {
          xmlFreeNs(iVar3);
        }
        else {
          *(int *)(iVar4 + 0x30) = iVar3;
          xmlAddChild(iVar1,iVar4);
          FUN_0006a722(iVar5,iVar4,iVar1,iVar3,0);
          iVar3 = xmlOutputBufferCreateFile(param_2,0);
          if (iVar3 != 0) {
            xmlSaveFormatFileTo(iVar3,iVar1,0,1);
          }
        }
      }
      xmlFreeDoc(iVar1);
      return;
    }
  }
  return;
}
