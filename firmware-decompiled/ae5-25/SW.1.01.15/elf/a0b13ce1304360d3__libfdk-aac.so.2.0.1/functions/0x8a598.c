// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009426c、FUN_000a8b30，操作全局量 LAB_0008a664，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008a598
// 地址：0x8a598
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0008a598(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7,int param_8,undefined4 param_9,undefined4 param_10,int param_11)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int unaff_r5;
  undefined4 *puVar4;
  uint uVar5;
  bool bVar6;

  bVar6 = param_11 << 0x1f < 0;
  *(int *)(param_1 + 0x1cc) = param_2;
  *(undefined4 *)(param_1 + 0x1d0) = param_3;
  if (bVar6) {
    unaff_r5 = param_2 >> 1;
  }
  *(undefined4 *)(param_1 + 0x1d4) = param_4;
  iVar1 = param_11 << 0x1f;
  if (!bVar6) {
    iVar1 = param_7;
  }
  *(undefined4 *)(param_1 + 0x1d8) = param_5;
  *(int *)(param_1 + 0x1dc) = param_6;
  if (!bVar6) {
    unaff_r5 = param_6 * iVar1;
  }
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  uVar5 = (uint)(1 < param_6);
  *(undefined2 *)(param_1 + 0x1bc) = 0;
  *(int *)(param_1 + 0x1c0) = unaff_r5 >> uVar5;
  *(uint *)(param_1 + 0x1c4) = uVar5;
  iVar1 = FUN_0009426c(param_9,param_10,unaff_r5 >> uVar5,0,param_4);
  piVar2 = (int *)(param_1 + 0x140);
  do {
    piVar2 = piVar2 + 1;
    *piVar2 = iVar1;
    iVar1 = iVar1 + 0x100;
  } while (piVar2 != (int *)(param_1 + 0x180));
  if (param_8 == 0) {
    if (param_2 < 1) {
      FUN_000a8b30(param_1 + 0x18c,0x30);
      return 0;
    }
  }
  else {
    iVar1 = unaff_r5 + param_2 >> uVar5;
    if (0 < iVar1) {
      puVar3 = (undefined4 *)(param_1 + 0x100);
      puVar4 = puVar3 + iVar1;
      do {
        puVar3 = puVar3 + 1;
        FUN_000a8b30(*puVar3,0x100);
      } while (puVar3 != puVar4);
    }
    if (param_2 < 1) {
      FUN_000a8b30(param_1 + 0x18c,0x30);
      goto LAB_0008a664;
    }
  }
  iVar1 = 0;
  puVar3 = (undefined4 *)(param_1 + -4);
  do {
    FUN_000a8b30(puVar3[1],0x100);
    iVar1 = iVar1 + 1;
    FUN_000a8b30(puVar3[0x21],0x100);
    puVar3 = puVar3 + 1;
  } while (iVar1 < param_2);
  FUN_000a8b30(param_1 + 0x18c,0x30);
  if (param_8 == 0) {
    return 0;
  }
LAB_0008a664:
  *(undefined4 *)(param_1 + 0x184) = 0xf;
  *(undefined4 *)(param_1 + 0x188) = 0xf;
  return 0;
}
