// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00059cb4、memcpy、xmlXPathNodeSetCreate、FUN_00059b1a，使用字符串 "merging nodeset "，并访问全局量 LAB_0005b7e6，根据条件分支处理。
// 名称：FUN_0005b7b4
// 地址：0x5b7b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * FUN_0005b7b4(int *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  if (param_2 == (int *)0x0) {
    return param_1;
  }
  if (param_1 == (int *)0x0) {
    if (param_3 == 0) {
      param_1 = (int *)FUN_00059cb4(*param_2);
      if (param_1 == (int *)0x0) {
        return (int *)0x0;
      }
      if (*param_2 != 0) {
        memcpy((void *)param_1[2],(void *)param_2[2],*param_2 << 2);
        *param_1 = *param_2;
      }
      goto LAB_0005b7e6;
    }
    param_1 = (int *)xmlXPathNodeSetCreate();
    if (param_1 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  uVar5 = 0;
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  for (iVar4 = 0; iVar4 < *param_2; iVar4 = iVar4 + 1) {
    iVar3 = *(int *)(param_2[2] + iVar4 * 4);
    if (iVar3 != 0) {
      iVar2 = param_1[1];
      if (iVar2 == 0) {
        puVar1 = (undefined4 *)(*xmlMalloc)(0x28);
        param_1[2] = (int)puVar1;
        if (puVar1 == (undefined4 *)0x0) {
LAB_0005b82e:
          FUN_00059b1a("merging nodeset\n");
          return (int *)0x0;
        }
        *puVar1 = uVar5;
        puVar1[1] = uVar6;
        puVar1[2] = uVar7;
        puVar1[3] = uVar8;
        puVar1[4] = uVar5;
        puVar1[5] = uVar6;
        puVar1[6] = uVar7;
        puVar1[7] = uVar8;
        puVar1[8] = uVar5;
        puVar1[9] = uVar6;
        param_1[1] = 10;
      }
      else if (iVar2 <= *param_1) {
        param_1[1] = iVar2 << 1;
        iVar2 = (*xmlRealloc)(param_1[2],iVar2 << 3);
        if (iVar2 == 0) goto LAB_0005b82e;
        param_1[2] = iVar2;
      }
      iVar2 = *param_1;
      *param_1 = iVar2 + 1;
      *(int *)(param_1[2] + iVar2 * 4) = iVar3;
    }
  }
LAB_0005b7e6:
  *param_2 = 0;
  return param_1;
}
