// 功能：实现 xmlXPathNodeSetMerge：复制、移动或整理数据；调用 xmlXPathNodeSetCreate、xmlStrEqual、FUN_00067294、FUN_00067610，使用字符串 "merging nodeset "，并访问全局量 LAB_0006a5b8，根据条件分支处理。
// 名称：xmlXPathNodeSetMerge
// 地址：0x6a540
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlXPathNodeSetMerge(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;

  if ((param_2 == (int *)0x0) ||
     (((param_1 == (int *)0x0 && (param_1 = (int *)xmlXPathNodeSetCreate(), param_1 == (int *)0x0))
      || (iVar8 = *param_1, *param_2 < 1)))) {
    return param_1;
  }
  uVar10 = 0;
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar9 = 0;
  do {
    piVar7 = *(int **)(param_2[2] + iVar9 * 4);
    if (0 < iVar8) {
      iVar6 = 0;
      do {
        piVar5 = *(int **)(param_1[2] + iVar6 * 4);
        iVar6 = iVar6 + 1;
        if ((piVar7 == piVar5) ||
           (((piVar5[1] == 0x12 && (piVar7[1] == 0x12)) &&
            ((*piVar5 == *piVar7 && (iVar1 = xmlStrEqual(piVar5[3],piVar7[3]), iVar1 != 0))))))
        goto LAB_0006a5b8;
      } while (iVar8 != iVar6);
    }
    iVar6 = param_1[1];
    if (iVar6 == 0) {
      puVar2 = (undefined4 *)(*xmlMalloc)(0x28);
      param_1[2] = (int)puVar2;
      if (puVar2 == (undefined4 *)0x0) {
LAB_0006a658:
        FUN_00067294("merging nodeset\n");
        return (int *)0x0;
      }
      *puVar2 = uVar10;
      puVar2[1] = uVar11;
      puVar2[2] = uVar12;
      puVar2[3] = uVar13;
      puVar2[4] = uVar10;
      puVar2[5] = uVar11;
      puVar2[6] = uVar12;
      puVar2[7] = uVar13;
      puVar2[8] = uVar10;
      puVar2[9] = uVar11;
      param_1[1] = 10;
      iVar1 = *param_1;
      iVar6 = param_1[2];
    }
    else {
      iVar1 = *param_1;
      if (iVar6 == iVar1) {
        if (9999999 < iVar6) {
          FUN_00067294("merging nodeset hit limit\n");
          return (int *)0x0;
        }
        iVar6 = (*xmlRealloc)(param_1[2],iVar1 << 3);
        if (iVar6 == 0) goto LAB_0006a658;
        iVar1 = *param_1;
        param_1[2] = iVar6;
        param_1[1] = param_1[1] << 1;
      }
      else {
        iVar6 = param_1[2];
      }
    }
    if (piVar7[1] == 0x12) {
      iVar3 = *piVar7;
      *param_1 = iVar1 + 1;
      uVar4 = FUN_00067610(iVar3,piVar7);
      iVar9 = iVar9 + 1;
      *(undefined4 *)(iVar6 + iVar1 * 4) = uVar4;
      if (*param_2 <= iVar9) {
        return param_1;
      }
    }
    else {
      *param_1 = iVar1 + 1;
      *(int **)(iVar6 + iVar1 * 4) = piVar7;
LAB_0006a5b8:
      iVar9 = iVar9 + 1;
      if (*param_2 <= iVar9) {
        return param_1;
      }
    }
  } while( true );
}
