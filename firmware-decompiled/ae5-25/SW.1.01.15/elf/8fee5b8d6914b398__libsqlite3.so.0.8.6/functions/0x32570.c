// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032260、FUN_0001f48c、FUN_0001ead0、FUN_0001f4c8，操作全局量 LAB_000325e6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00032570
// 地址：0x32570
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00032570(int param_1,uint param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;

  if ((int)param_2 < 1) {
    uVar6 = FUN_00032260(0xf3ca);
    return uVar6;
  }
  if (*(char *)(param_1 + 9) != '\0') {
    FUN_0001f48c();
  }
  iVar3 = *(int *)(param_1 + 4);
  if (param_3 == 0) {
    if (param_2 == 1) {
      iVar5 = *(int *)(iVar3 + 0x2c);
      uVar4 = 2;
      param_5[0x12] = param_4;
      *param_5 = param_1;
      param_5[1] = iVar3;
      param_2 = (uint)(iVar5 != 0);
      *(undefined1 *)(param_5 + 0x10) = 0;
      param_5[0xd] = param_2;
      *(undefined1 *)(param_5 + 0x11) = 0xff;
    }
    else {
      uVar4 = 2;
      param_5[0x12] = param_4;
      param_5[0xd] = param_2;
      *param_5 = param_1;
      param_5[1] = iVar3;
      *(undefined1 *)(param_5 + 0x10) = 0;
      *(undefined1 *)(param_5 + 0x11) = 0xff;
    }
  }
  else {
    if (*(int *)(iVar3 + 0x50) == 0) {
      puVar2 = (undefined8 *)FUN_0001ead0(*(undefined4 *)(iVar3 + 0x20));
      *(undefined8 **)(iVar3 + 0x50) = puVar2;
      if (puVar2 == (undefined8 *)0x0) {
        uVar6 = 7;
        goto LAB_000325e6;
      }
      *puVar2 = 0;
      *(int *)(iVar3 + 0x50) = *(int *)(iVar3 + 0x50) + 4;
    }
    if (param_2 == 1) {
      iVar5 = *(int *)(iVar3 + 0x2c);
      uVar4 = 0;
      param_5[0x12] = param_4;
      *param_5 = param_1;
      param_5[1] = iVar3;
      param_2 = (uint)(iVar5 != 0);
      *(undefined1 *)(param_5 + 0x10) = 1;
      param_5[0xd] = param_2;
      *(undefined1 *)(param_5 + 0x11) = 0xff;
    }
    else {
      *(undefined1 *)(param_5 + 0x11) = 0xff;
      uVar4 = 0;
      param_5[0x12] = param_4;
      param_5[0xd] = param_2;
      *param_5 = param_1;
      param_5[1] = iVar3;
      *(undefined1 *)(param_5 + 0x10) = 1;
    }
  }
  *(undefined1 *)((int)param_5 + 0x41) = uVar4;
  iVar1 = *(int *)(iVar3 + 8);
  for (iVar5 = iVar1; iVar5 != 0; iVar5 = *(int *)(iVar5 + 8)) {
    if (*(uint *)(iVar5 + 0x34) == param_2) {
      *(byte *)(iVar5 + 0x40) = *(byte *)(iVar5 + 0x40) | 0x20;
      *(byte *)(param_5 + 0x10) = *(byte *)(param_5 + 0x10) | 0x20;
    }
  }
  param_5[2] = iVar1;
  uVar6 = 0;
  *(int **)(iVar3 + 8) = param_5;
  *(undefined1 *)((int)param_5 + 0x42) = 0;
LAB_000325e6:
  if ((*(char *)(param_1 + 9) == '\0') ||
     (iVar3 = *(int *)(param_1 + 0xc) + -1, *(int *)(param_1 + 0xc) = iVar3, iVar3 != 0)) {
    return uVar6;
  }
  FUN_0001f4c8(param_1);
  return uVar6;
}
