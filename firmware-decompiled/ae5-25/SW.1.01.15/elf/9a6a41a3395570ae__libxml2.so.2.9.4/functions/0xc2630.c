// 功能：实现 xmlSchematronFree：清理、释放相关资源或注销对象；调用 xmlFreeDoc、xmlXPathFreeCompExpr、xmlFreePattern、xmlDictFree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlSchematronFree
// 地址：0xc2630
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSchematronFree(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 4) == 0)) {
    xmlFreeDoc();
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    (*xmlFree)();
  }
  piVar1 = (int *)*(int *)(param_1 + 0x28);
  while (piVar1 != (int *)0x0) {
    iVar4 = *piVar1;
    piVar2 = (int *)piVar1[4];
    while (piVar2 != (int *)0x0) {
      iVar3 = *piVar2;
      if (piVar2[3] != 0) {
        (*xmlFree)();
      }
      if (piVar2[4] != 0) {
        xmlXPathFreeCompExpr();
      }
      if (piVar2[5] != 0) {
        (*xmlFree)();
      }
      (*xmlFree)(piVar2);
      piVar2 = (int *)iVar3;
    }
    if (piVar1[3] != 0) {
      (*xmlFree)();
    }
    if (piVar1[5] != 0) {
      xmlFreePattern();
    }
    if (piVar1[6] != 0) {
      (*xmlFree)();
    }
    (*xmlFree)(piVar1);
    piVar1 = (int *)iVar4;
  }
  piVar1 = (int *)*(int *)(param_1 + 0x24);
  while (piVar1 != (int *)0x0) {
    iVar4 = *piVar1;
    if (piVar1[2] != 0) {
      (*xmlFree)();
    }
    (*xmlFree)(piVar1);
    piVar1 = (int *)iVar4;
  }
  xmlDictFree(*(undefined4 *)(param_1 + 0x14));
  (*xmlFree)(param_1);
  return;
}
