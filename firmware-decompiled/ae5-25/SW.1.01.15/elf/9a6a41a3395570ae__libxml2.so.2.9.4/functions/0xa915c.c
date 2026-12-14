// 功能：实现 xmlFreeTextReader：清理、释放相关资源或注销对象；调用 xmlRelaxNGFree、xmlRelaxNGFreeValidCtxt、xmlSchemaSAXUnplug、xmlSchemaFreeValidCtxt、xmlSchemaFree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlFreeTextReader
// 地址：0xa915c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreeTextReader(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    xmlRelaxNGFree();
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    if (*(int *)(param_1 + 0x7c) == 0) {
      xmlRelaxNGFreeValidCtxt();
    }
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  if (*(int *)(param_1 + 0x98) != 0) {
    xmlSchemaSAXUnplug();
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    if (*(int *)(param_1 + 0x90) == 0) {
      xmlSchemaFreeValidCtxt();
    }
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    xmlSchemaFree();
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    xmlXIncludeFreeContext();
  }
  iVar3 = *(int *)(param_1 + 0xb4);
  if (iVar3 != 0) {
    iVar2 = *(int *)(param_1 + 0xac);
    if (0 < iVar2) {
      iVar4 = 0;
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        if (*(int *)(iVar3 + iVar1) != 0) {
          xmlFreePattern();
          iVar3 = *(int *)(param_1 + 0xb4);
          iVar2 = *(int *)(param_1 + 0xac);
        }
      } while (iVar4 < iVar2);
    }
    (*xmlFree)(iVar3);
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    xmlFreeNode();
  }
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 8);
    if (*(int *)(param_1 + 0x58) == *(int *)(iVar3 + 0x128)) {
      *(undefined4 *)(param_1 + 0x58) = 0;
    }
    if (iVar2 != 0) {
      if (*(int *)(param_1 + 0x50) == 0) {
        FUN_000a84fc(param_1);
        iVar3 = *(int *)(param_1 + 0x14);
      }
      *(undefined4 *)(iVar3 + 8) = 0;
    }
    if ((*(int *)(iVar3 + 0xa0) != 0) && (0 < *(int *)(iVar3 + 0x9c))) {
      (*xmlFree)();
      iVar3 = *(int *)(param_1 + 0x14);
      *(undefined4 *)(iVar3 + 0x9c) = 0;
      *(undefined4 *)(iVar3 + 0xa0) = 0;
    }
    if (*(int *)(param_1 + 0xc) << 0x1e < 0) {
      xmlFreeParserCtxt(iVar3);
    }
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    (*xmlFree)();
  }
  if ((*(int *)(param_1 + 0x1c) == 0) || (-1 < *(int *)(param_1 + 0xc) << 0x1f)) {
    iVar3 = *(int *)(param_1 + 0x54);
  }
  else {
    xmlFreeParserInputBuffer();
    iVar3 = *(int *)(param_1 + 0x54);
  }
  if (iVar3 != 0) {
    xmlBufFree();
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    xmlDictFree();
  }
  (*xmlFree)(param_1);
  return;
}
