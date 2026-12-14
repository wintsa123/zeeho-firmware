// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dd00ca，读写参数对象字段。
// 名称：FUN_ram_02dd0168
// 地址：0x2dd0168
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd0168(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;

  iVar6 = *(int *)(param_2 + 0x20);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(iVar6 + 4);
  uVar2 = FUN_ram_02dd00ca(param_1,1,*(undefined4 *)(iVar6 + 0x84),*(undefined4 *)(iVar6 + 0x88),
                           *(undefined4 *)(iVar6 + 0x30),*(undefined4 *)(iVar6 + 0x34),
                           *(undefined4 *)(iVar6 + 0x38),*(undefined4 *)(iVar6 + 0x3c));
  iVar6 = *(int *)(param_2 + 0x20);
  *(undefined4 *)(param_2 + 0x24) = uVar2;
  iVar6 = FUN_ram_02dd00ca(param_1,2,*(undefined4 *)(iVar6 + 0x84),*(undefined4 *)(iVar6 + 0x88),
                           *(undefined4 *)(iVar6 + 0x30),*(undefined4 *)(iVar6 + 0x34),
                           *(undefined4 *)(iVar6 + 0x38),*(undefined4 *)(iVar6 + 0x3c));
  iVar4 = *(int *)(param_2 + 0x20);
  iVar3 = *(int *)(param_2 + 0x24);
  *(int *)(param_2 + 0x28) = iVar6;
  uVar2 = *(undefined4 *)(iVar4 + 0xc);
  uVar5 = *(undefined4 *)(iVar4 + 0x10);
  uVar7 = *(undefined4 *)(iVar4 + 8);
  *(undefined4 *)(iVar3 + 4) = uVar2;
  *(undefined4 *)(iVar6 + 4) = uVar5;
  *(undefined4 *)(iVar3 + 8) = uVar7;
  *(undefined4 *)(iVar6 + 0x10) = uVar5;
  *(undefined4 *)(iVar3 + 0x10) = uVar5;
  *(undefined4 *)(iVar6 + 0xc) = uVar2;
  *(undefined4 *)(iVar3 + 0xc) = uVar2;
  uVar1 = *(undefined1 *)(iVar4 + 0x29);
  *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar4 + 8);
  *(undefined1 *)(iVar6 + 0x29) = uVar1;
  *(undefined1 *)(iVar3 + 0x29) = uVar1;
  iVar6 = *(int *)(param_2 + 0x24);
  uVar1 = *(undefined1 *)(*(int *)(param_2 + 0x20) + 0x28);
  *(undefined1 *)(*(int *)(param_2 + 0x28) + 0x28) = uVar1;
  *(undefined1 *)(iVar6 + 0x28) = uVar1;
  iVar4 = *(int *)(param_2 + 0x20);
  iVar6 = *(int *)(param_2 + 0x24);
  iVar3 = *(int *)(param_2 + 0x28);
  uVar2 = *(undefined4 *)(iVar4 + 0x1c);
  *(undefined4 *)(iVar3 + 0x1c) = uVar2;
  *(undefined4 *)(iVar6 + 0x1c) = uVar2;
  *(undefined4 *)(param_2 + 0x14) = uVar2;
  *(undefined4 *)(iVar3 + 0x40) = 1;
  *(undefined4 *)(iVar6 + 0x40) = 1;
  uVar2 = *(undefined4 *)(iVar4 + 0x44);
  *(undefined4 *)(iVar3 + 0x44) = uVar2;
  *(undefined4 *)(iVar6 + 0x44) = uVar2;
  *(int *)(iVar4 + 0x8c) = iVar6;
  *(int *)(iVar4 + 0x90) = iVar3;
  *(int *)(iVar6 + 0x94) = iVar4;
  *(int *)(iVar6 + 0x90) = iVar3;
  *(int *)(iVar3 + 0x94) = iVar4;
  uVar1 = *(undefined1 *)(iVar4 + 0x60);
  *(int *)(iVar3 + 0x8c) = iVar6;
  *(undefined1 *)(iVar3 + 0x60) = uVar1;
  *(undefined1 *)(iVar6 + 0x60) = uVar1;
  return;
}
