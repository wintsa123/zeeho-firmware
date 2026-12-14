// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00067294、FUN_00067610，使用字符串 "growing nodeset "，并访问全局量 LAB_00067d20，根据条件分支处理。
// 名称：FUN_00067c64
// 地址：0x67c64
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00067c64(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = *param_1;
  if (0 < iVar6) {
    iVar4 = 0;
    piVar3 = (int *)(param_1[2] + -4);
    do {
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + 1;
      if ((undefined4 *)*piVar3 == param_2) {
        return 0;
      }
    } while (iVar4 != iVar6);
  }
  if (param_1[1] == 0) {
    puVar1 = (undefined4 *)(*xmlMalloc)(0x28);
    param_1[2] = (int)puVar1;
    if (puVar1 == (undefined4 *)0x0) {
LAB_00067d20:
      FUN_00067294("growing nodeset\n");
      return 0xffffffff;
    }
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *puVar1 = 0;
    puVar1[1] = uVar2;
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[4] = 0;
    puVar1[5] = uVar2;
    puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[8] = 0;
    puVar1[9] = uVar2;
    iVar4 = param_1[2];
    iVar6 = *param_1;
    param_1[1] = 10;
  }
  else {
    if (param_1[1] != iVar6) {
      iVar5 = param_2[1];
      iVar4 = param_1[2];
      goto joined_r0x00067cde;
    }
    if (9999999 < iVar6) {
      FUN_00067294("growing nodeset hit limit\n");
      return 0xffffffff;
    }
    iVar4 = (*xmlRealloc)(param_1[2],iVar6 << 3);
    if (iVar4 == 0) goto LAB_00067d20;
    iVar6 = *param_1;
    param_1[2] = iVar4;
    param_1[1] = param_1[1] << 1;
  }
  iVar5 = param_2[1];
joined_r0x00067cde:
  if (iVar5 == 0x12) {
    uVar2 = *param_2;
    *param_1 = iVar6 + 1;
    uVar2 = FUN_00067610(uVar2,param_2);
    *(undefined4 *)(iVar4 + iVar6 * 4) = uVar2;
    return 0;
  }
  *param_1 = iVar6 + 1;
  *(undefined4 **)(iVar4 + iVar6 * 4) = param_2;
  return 0;
}
