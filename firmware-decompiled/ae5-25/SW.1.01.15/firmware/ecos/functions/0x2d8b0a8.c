// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8a052、FUN_ram_02d8a10c、FUN_ram_02d898b2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8b0a8
// 地址：0x2d8b0a8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8b0a8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  iVar1 = *(int *)(param_1 + 0xc);
  if (((*(int *)(param_3 + 0xc) == 2) &&
      (*(undefined4 *)(*(int *)(iVar1 + 0x178) + 0x9c) = 0xffffffff, *(int *)(iVar1 + 0x17c) != 0))
     && (FUN_ram_02d8a052(), *(int *)(iVar1 + 0x188) == 2)) {
    FUN_ram_02d8a10c(param_1);
  }
  *(undefined4 *)(iVar1 + 0x30) = param_2;
  FUN_ram_02d898b2(param_1,param_2,*(undefined4 *)(param_3 + 0x2c));
  uVar2 = *(undefined4 *)(param_3 + 0x34);
  uVar3 = *(undefined4 *)(param_3 + 0x38);
  uVar4 = *(undefined4 *)(param_3 + 0x3c);
  uVar5 = *(undefined4 *)(param_3 + 0x40);
  uVar6 = *(undefined4 *)(param_3 + 0x44);
  uVar7 = *(undefined4 *)(param_3 + 0x48);
  uVar8 = *(undefined4 *)(param_3 + 0x4c);
  uVar9 = *(undefined4 *)(param_3 + 0x50);
  uVar10 = *(undefined4 *)(param_3 + 0x54);
  *(undefined4 *)(iVar1 + 0x18e) = *(undefined4 *)(param_3 + 0x30);
  *(undefined4 *)(iVar1 + 0x192) = uVar2;
  *(undefined4 *)(iVar1 + 0x196) = uVar3;
  *(undefined4 *)(iVar1 + 0x19a) = uVar4;
  *(undefined4 *)(iVar1 + 0x19e) = uVar5;
  *(undefined4 *)(iVar1 + 0x1a2) = uVar6;
  *(undefined4 *)(iVar1 + 0x1a6) = uVar7;
  *(undefined4 *)(iVar1 + 0x1aa) = uVar8;
  *(undefined4 *)(iVar1 + 0x1ae) = uVar9;
  *(undefined4 *)(iVar1 + 0x1b2) = uVar10;
  uVar2 = *(undefined4 *)(param_3 + 0x5c);
  *(undefined4 *)(iVar1 + 0x1b6) = *(undefined4 *)(param_3 + 0x58);
  *(undefined4 *)(iVar1 + 0x1ba) = uVar2;
  return 0;
}
