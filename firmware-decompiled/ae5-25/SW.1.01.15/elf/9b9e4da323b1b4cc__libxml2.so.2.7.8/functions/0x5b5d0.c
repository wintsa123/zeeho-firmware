// 功能：实现 xmlXPathNodeSetSort：复制、移动或整理数据；调用 FUN_00059160，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPathNodeSetSort
// 地址：0x5b5d0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathNodeSetSort(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;

  if (param_1 != (int *)0x0) {
    iVar7 = *param_1;
    iVar4 = iVar7 - (iVar7 >> 0x1f);
    while (iVar4 = iVar4 >> 1, 0 < iVar4) {
      for (iVar5 = 0; iVar4 + iVar5 < iVar7; iVar5 = iVar5 + 1) {
        iVar11 = iVar5 << 2;
        iVar8 = iVar5;
        do {
          iVar6 = param_1[2];
          iVar9 = iVar4 * 4 + iVar11;
          puVar3 = (undefined4 *)(iVar6 + iVar11);
          uVar10 = *(undefined4 *)(iVar6 + iVar11);
          uVar2 = *(undefined4 *)(iVar6 + iVar9);
          iVar1 = FUN_00059160(uVar10);
          iVar11 = iVar4 * -8 + iVar9;
          if (iVar1 != -1) break;
          iVar8 = iVar8 - iVar4;
          *puVar3 = uVar2;
          *(undefined4 *)(iVar6 + iVar9) = uVar10;
        } while (-1 < iVar8);
      }
    }
  }
  return;
}
