// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a1b6、FUN_ram_02d7e336、FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc9c90
// 地址：0x2dc9c90
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc9c90(uint *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;

  if (*param_2 == 0) {
    uVar1 = *param_1 & 0xffffffe0;
    FUN_ram_02d1a1b6(uVar1,(param_2[1] + 0x1f + *param_1) - uVar1 & 0xffffffe0);
  }
  uVar1 = param_1[9];
  iVar2 = *param_2;
  iVar3 = param_2[1];
  *(int *)(uVar1 + 4) = iVar2;
  *(int *)(uVar1 + 8) = iVar2 + iVar3;
  FUN_ram_02d7e336(*(undefined4 *)(uVar1 + 0x1c),iVar3,0);
  uVar1 = param_1[10];
  *(uint *)(uVar1 + 0x368) = *(uint *)(uVar1 + 0x368) | 2;
  if (*(int *)(uVar1 + 0x464) == 2) {
    uVar5 = FUN_ram_02d10d20((int)((ulonglong)(uint)param_2[4] * 9),
                             (int)((ulonglong)(uint)param_2[4] * 9 >> 0x20) + param_2[5] * 9,100000,
                             0);
    iVar2 = param_2[3];
    uVar4 = param_2[2];
    *(undefined8 *)(uVar1 + 0x378) = uVar5;
    uVar5 = FUN_ram_02d10d20((int)((ulonglong)uVar4 * 9),
                             (int)((ulonglong)uVar4 * 9 >> 0x20) + iVar2 * 9,100000,0);
  }
  else {
    iVar2 = param_2[5];
    *(int *)(uVar1 + 0x378) = param_2[4];
    *(int *)(uVar1 + 0x37c) = iVar2;
    uVar5 = *(undefined8 *)(param_2 + 2);
  }
  *(undefined8 *)(uVar1 + 0x370) = uVar5;
  *(undefined1 *)(uVar1 + 0x468) = *(undefined1 *)((int)param_2 + 0x1a);
  uVar1 = param_1[10];
  iVar2 = param_2[8];
  iVar3 = param_2[9];
  *(int *)(uVar1 + 0x46c) = param_2[7];
  *(int *)(uVar1 + 0x470) = iVar2;
  *(int *)(uVar1 + 0x474) = iVar3;
  return;
}
