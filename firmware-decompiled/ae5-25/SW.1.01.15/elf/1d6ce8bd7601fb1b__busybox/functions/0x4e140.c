// 功能：功能未能确认；函数体调用了 FUN_00097564。
// 名称：FUN_0004e140
// 地址：0x4e140
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004e140(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 4);
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 != (undefined4 *)0x0) {
    if (((puVar3[5] == 0) && (puVar3[7] == 0)) && (puVar3[8] == 0)) goto LAB_0004e174;
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  iVar1 = FUN_00097564(*(undefined4 *)(iVar4 + 0x1c),*(int *)(iVar4 + 4) * 0x24 + 0x24);
  *(int *)(iVar4 + 0x1c) = iVar1;
  puVar3 = (undefined4 *)(*(int *)(iVar4 + 4) * 0x24 + iVar1);
  *(undefined4 **)(param_1 + 8) = puVar3;
LAB_0004e174:
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar3[4] = 0;
  puVar3[5] = uVar2;
  puVar3[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar3[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar3[7] = 0;
  puVar3[8] = uVar2;
  uVar2 = *(undefined4 *)(iVar4 + 4);
  puVar3[2] = *(undefined4 *)(DAT_000d9a80 + 0xa0);
  return uVar2;
}
