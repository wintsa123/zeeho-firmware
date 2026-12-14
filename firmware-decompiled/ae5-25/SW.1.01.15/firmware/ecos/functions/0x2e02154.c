// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b4be，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e02154
// 地址：0x2e02154
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e02154(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  uVar1 = FUN_ram_02d8b4be(param_1 + *(int *)(param_1 + 0x514) * 0x30 + 0x2d0);
  *(undefined4 *)(param_2 + 0x28) = uVar1;
  iVar2 = param_1 + *(int *)(param_1 + 0x514) * 0x30;
  uVar1 = *(undefined4 *)(iVar2 + 0x2d4);
  uVar3 = *(undefined4 *)(iVar2 + 0x2d8);
  uVar4 = *(undefined4 *)(iVar2 + 0x2dc);
  uVar5 = *(undefined4 *)(iVar2 + 0x2e0);
  uVar6 = *(undefined4 *)(iVar2 + 0x2e4);
  uVar7 = *(undefined4 *)(iVar2 + 0x2e8);
  uVar8 = *(undefined4 *)(iVar2 + 0x2ec);
  uVar9 = *(undefined4 *)(iVar2 + 0x2f0);
  uVar10 = *(undefined4 *)(iVar2 + 0x2f4);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(iVar2 + 0x2d0);
  *(undefined4 *)(param_2 + 0x34) = uVar1;
  *(undefined4 *)(param_2 + 0x38) = uVar3;
  *(undefined4 *)(param_2 + 0x3c) = uVar4;
  *(undefined4 *)(param_2 + 0x40) = uVar5;
  *(undefined4 *)(param_2 + 0x44) = uVar6;
  *(undefined4 *)(param_2 + 0x48) = uVar7;
  *(undefined4 *)(param_2 + 0x4c) = uVar8;
  *(undefined4 *)(param_2 + 0x50) = uVar9;
  *(undefined4 *)(param_2 + 0x54) = uVar10;
  uVar1 = *(undefined4 *)(iVar2 + 0x2fc);
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(iVar2 + 0x2f8);
  *(undefined4 *)(param_2 + 0x5c) = uVar1;
  *(undefined4 *)(param_2 + 0x2c) =
       *(undefined4 *)(param_1 + *(int *)(param_1 + 0x514) * 0x18 + 0x450);
  uVar1 = *(undefined4 *)(param_2 + 0x34);
  uVar3 = *(undefined4 *)(param_2 + 0x38);
  uVar4 = *(undefined4 *)(param_2 + 0x3c);
  uVar5 = *(undefined4 *)(param_2 + 0x40);
  uVar6 = *(undefined4 *)(param_2 + 0x44);
  uVar7 = *(undefined4 *)(param_2 + 0x48);
  uVar8 = *(undefined4 *)(param_2 + 0x4c);
  uVar9 = *(undefined4 *)(param_2 + 0x50);
  uVar10 = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x2a0) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x2a4) = uVar1;
  *(undefined4 *)(param_1 + 0x2a8) = uVar3;
  *(undefined4 *)(param_1 + 0x2ac) = uVar4;
  *(undefined4 *)(param_1 + 0x2b0) = uVar5;
  *(undefined4 *)(param_1 + 0x2b4) = uVar6;
  *(undefined4 *)(param_1 + 0x2b8) = uVar7;
  *(undefined4 *)(param_1 + 700) = uVar8;
  *(undefined4 *)(param_1 + 0x2c0) = uVar9;
  *(undefined4 *)(param_1 + 0x2c4) = uVar10;
  uVar1 = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0x2c8) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x2cc) = uVar1;
  return 0;
}
