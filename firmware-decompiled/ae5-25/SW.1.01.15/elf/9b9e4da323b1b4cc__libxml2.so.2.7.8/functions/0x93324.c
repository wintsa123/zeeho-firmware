// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00092240、memcpy，使用字符串 "allocating states "，并访问全局量 LAB_00093386，根据条件分支处理。
// 名称：FUN_00093324
// 地址：0x93324
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_00093324(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;

  if (param_2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  piVar2 = *(int **)(param_1 + 0x44);
  if ((piVar2 == (int *)0x0) || (*piVar2 < 1)) {
    puVar8 = (undefined4 *)(*xmlMalloc)(0x20);
    if (puVar8 == (undefined4 *)0x0) {
      FUN_00092240(param_1,"allocating states\n");
      return (undefined4 *)0x0;
    }
    *puVar8 = 0;
    puVar8[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar8[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar8[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar8[4] = 0;
    puVar8[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar8[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar8[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  }
  else {
    iVar3 = *piVar2 + -1;
    *piVar2 = iVar3;
    puVar8 = *(undefined4 **)(piVar2[2] + iVar3 * 4);
  }
  iVar9 = puVar8[7];
  iVar3 = puVar8[3];
  puVar1 = puVar8;
  puVar4 = param_2;
  do {
    puVar5 = puVar4 + 1;
    *puVar1 = *puVar4;
    puVar1 = puVar1 + 1;
    puVar4 = puVar5;
  } while (puVar5 != param_2 + 8);
  iVar6 = param_2[2];
  puVar8[7] = iVar9;
  puVar8[3] = iVar3;
  if (iVar6 < 1) {
    return puVar8;
  }
  if (iVar9 == 0) {
    iVar3 = param_2[3];
    puVar8[3] = iVar3;
    iVar3 = (*xmlMalloc)(iVar3 << 2);
    puVar8[7] = iVar3;
    if (iVar3 == 0) {
LAB_00093386:
      FUN_00092240(param_1,"allocating states\n");
      puVar8[2] = 0;
      return puVar8;
    }
  }
  else if (iVar3 < iVar6) {
    iVar3 = (*xmlRealloc)(iVar9,param_2[3] << 2);
    if (iVar3 == 0) goto LAB_00093386;
    uVar7 = param_2[3];
    puVar8[7] = iVar3;
    puVar8[3] = uVar7;
  }
  memcpy((void *)puVar8[7],(void *)param_2[7],param_2[2] << 2);
  return puVar8;
}
