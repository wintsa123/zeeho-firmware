// 功能：实现 xmlXPathNextNamespace：处理相关业务逻辑；调用 xmlGetNsList，操作全局量 DAT_000f65b0，根据条件分支处理，包含循环遍历。
// 名称：xmlXPathNextNamespace
// 地址：0x66e20
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined * xmlXPathNextNamespace(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  int iVar7;

  if (param_1 == 0) {
    return (undefined *)0x0;
  }
  puVar5 = *(undefined4 **)(param_1 + 0xc);
  puVar6 = (undefined *)0x0;
  if (puVar5 != (undefined4 *)0x0) {
    iVar3 = puVar5[1];
    if (*(int *)(iVar3 + 4) != 1) {
      return (undefined *)0x0;
    }
    if (param_2 == 0) {
      if (puVar5[0x1e] != 0) {
        (*xmlFree)();
        puVar5 = *(undefined4 **)(param_1 + 0xc);
        iVar3 = puVar5[1];
      }
      uVar2 = xmlGetNsList(*puVar5,iVar3);
      iVar3 = *(int *)(param_1 + 0xc);
      puVar5[0x1e] = uVar2;
      piVar4 = *(int **)(iVar3 + 0x78);
      *(undefined4 *)(iVar3 + 0x7c) = 0;
      if (piVar4 == (int *)0x0) {
        puVar6 = &DAT_000f65b0;
      }
      else {
        iVar1 = 1;
        if (*piVar4 == 0) {
          puVar6 = &DAT_000f65b0;
        }
        else {
          do {
            iVar7 = iVar1;
            piVar4 = piVar4 + 1;
            iVar1 = iVar7 + 1;
          } while (*piVar4 != 0);
          *(int *)(iVar3 + 0x7c) = iVar7;
          puVar6 = &DAT_000f65b0;
        }
      }
    }
    else {
      if ((int)puVar5[0x1f] < 1) {
        if (puVar5[0x1e] != 0) {
          (*xmlFree)();
          puVar5 = *(undefined4 **)(param_1 + 0xc);
        }
        puVar5[0x1e] = 0;
        return (undefined *)0x0;
      }
      iVar3 = puVar5[0x1f] + -1;
      puVar5[0x1f] = iVar3;
      puVar6 = *(undefined **)(puVar5[0x1e] + iVar3 * 4);
    }
  }
  return puVar6;
}
