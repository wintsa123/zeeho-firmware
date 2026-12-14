// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00067464、memcpy、xmlXPathNodeSetCreate、xmlStrEqual、xmlXPathNodeSetFreeNs，使用字符串 "merging nodeset hit limit "，并访问全局量 LAB_00069eb2，根据条件分支处理。
// 名称：FUN_00069e7c
// 地址：0x69e7c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * FUN_00069e7c(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;

  if (param_1 == (int *)0x0 && param_3 == 0) {
    param_1 = (int *)FUN_00067464(*param_2);
    if (param_1 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*param_2 != 0) {
      memcpy((void *)param_1[2],(void *)param_2[2],*param_2 << 2);
      *param_1 = *param_2;
    }
  }
  else {
    if ((param_1 == (int *)0x0) && (param_1 = (int *)xmlXPathNodeSetCreate(), param_1 == (int *)0x0)
       ) {
      return (int *)0x0;
    }
    iVar1 = *param_2;
    iVar8 = *param_1;
    if (0 < iVar1) {
      iVar9 = 0;
LAB_00069eb2:
      do {
        while( true ) {
          piVar7 = *(int **)(param_2[2] + iVar9 * 4);
          if (piVar7 != (int *)0x0) break;
LAB_00069f0e:
          iVar9 = iVar9 + 1;
          if (iVar1 <= iVar9) goto LAB_00069f16;
        }
        if (0 < iVar8) {
          iVar1 = 0;
          do {
            piVar4 = *(int **)(param_1[2] + iVar1 * 4);
            iVar1 = iVar1 + 1;
            if (piVar7 == piVar4) {
LAB_00069f0a:
              iVar1 = *param_2;
              goto LAB_00069f0e;
            }
            if ((((piVar4[1] == 0x12) && (piVar7[1] == 0x12)) && (*piVar4 == *piVar7)) &&
               (iVar6 = xmlStrEqual(piVar4[3],piVar7[3]), iVar6 != 0)) {
              *(undefined4 *)(param_2[2] + iVar9 * 4) = 0;
              xmlXPathNodeSetFreeNs(piVar7);
              goto LAB_00069f0a;
            }
          } while (iVar8 != iVar1);
        }
        iVar1 = param_1[1];
        if (iVar1 != 0) {
          iVar6 = *param_1;
          if (iVar6 < iVar1) {
            iVar5 = param_1[2];
            goto LAB_00069f52;
          }
          if (9999999 < iVar1) {
            FUN_00067294("merging nodeset hit limit\n");
            return (int *)0x0;
          }
          iVar5 = (*xmlRealloc)(param_1[2],iVar1 << 3);
          if (iVar5 == 0) goto LAB_00069fec;
          iVar6 = *param_1;
          param_1[2] = iVar5;
          param_1[1] = param_1[1] << 1;
          if (piVar7[1] == 0x12) goto LAB_00069fa0;
LAB_00069f58:
          *param_1 = iVar6 + 1;
          iVar1 = *param_2;
          iVar9 = iVar9 + 1;
          *(int **)(iVar5 + iVar6 * 4) = piVar7;
          if (iVar1 <= iVar9) break;
          goto LAB_00069eb2;
        }
        puVar2 = (undefined4 *)(*xmlMalloc)(0x28);
        param_1[2] = (int)puVar2;
        if (puVar2 == (undefined4 *)0x0) {
LAB_00069fec:
          FUN_00067294("merging nodeset\n");
          return (int *)0x0;
        }
        uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *puVar2 = 0;
        puVar2[1] = uVar3;
        puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar2[4] = 0;
        puVar2[5] = uVar3;
        puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar2[8] = 0;
        puVar2[9] = uVar3;
        param_1[1] = 10;
        iVar6 = *param_1;
        iVar5 = param_1[2];
LAB_00069f52:
        if (piVar7[1] != 0x12) goto LAB_00069f58;
LAB_00069fa0:
        iVar1 = *piVar7;
        *param_1 = iVar6 + 1;
        uVar3 = FUN_00067610(iVar1,piVar7);
        iVar9 = iVar9 + 1;
        iVar1 = *param_2;
        *(undefined4 *)(iVar5 + iVar6 * 4) = uVar3;
      } while (iVar9 < iVar1);
    }
  }
LAB_00069f16:
  *param_2 = 0;
  return param_1;
}
