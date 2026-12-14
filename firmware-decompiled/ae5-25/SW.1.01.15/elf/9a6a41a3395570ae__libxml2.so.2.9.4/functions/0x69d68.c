// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00067464、memcpy、xmlXPathNodeSetCreate、FUN_00067294，使用字符串 "merging nodeset "，并访问全局量 LAB_00069e4c，根据条件分支处理。
// 名称：FUN_00069d68
// 地址：0x69d68
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * FUN_00069d68(int *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  if (param_2 != (int *)0x0) {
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
      if ((param_1 == (int *)0x0) &&
         (param_1 = (int *)xmlXPathNodeSetCreate(), param_1 == (int *)0x0)) {
        return (int *)0x0;
      }
      iVar3 = *param_2;
      if (0 < iVar3) {
        uVar7 = 0;
        uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar5 = 0;
        do {
          iVar6 = *(int *)(param_2[2] + iVar5 * 4);
          if (iVar6 != 0) {
            iVar3 = param_1[1];
            if (iVar3 == 0) {
              puVar1 = (undefined4 *)(*xmlMalloc)(0x28);
              param_1[2] = (int)puVar1;
              if (puVar1 == (undefined4 *)0x0) {
LAB_00069e4c:
                FUN_00067294("merging nodeset\n");
                return (int *)0x0;
              }
              *puVar1 = uVar7;
              puVar1[1] = uVar8;
              puVar1[2] = uVar9;
              puVar1[3] = uVar10;
              puVar1[4] = uVar7;
              puVar1[5] = uVar8;
              puVar1[6] = uVar9;
              puVar1[7] = uVar10;
              puVar1[8] = uVar7;
              puVar1[9] = uVar8;
              param_1[1] = 10;
              iVar2 = param_1[2];
              iVar4 = *param_1;
            }
            else {
              iVar4 = *param_1;
              if (iVar4 < iVar3) {
                iVar2 = param_1[2];
              }
              else {
                if (9999999 < iVar3) {
                  FUN_00067294("merging nodeset hit limit\n");
                  return (int *)0x0;
                }
                iVar2 = (*xmlRealloc)(param_1[2],iVar3 << 3);
                if (iVar2 == 0) goto LAB_00069e4c;
                iVar4 = *param_1;
                param_1[2] = iVar2;
                param_1[1] = param_1[1] << 1;
              }
            }
            *param_1 = iVar4 + 1;
            iVar3 = *param_2;
            *(int *)(iVar2 + iVar4 * 4) = iVar6;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
      }
    }
    *param_2 = 0;
  }
  return param_1;
}
