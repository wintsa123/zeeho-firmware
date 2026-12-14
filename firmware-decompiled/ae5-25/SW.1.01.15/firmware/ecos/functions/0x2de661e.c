// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b4be、FUN_ram_02d8b4b2，操作全局量 PTR_FUN_ram_02de6870_ram_02ea6dc4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02de661e
// 地址：0x2de661e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02de661e(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6,int *param_7,undefined4 *param_8)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;

  *param_7 = param_1 + 0xd8;
  *param_8 = &PTR_FUN_ram_02de6870_ram_02ea6dc4;
  iVar1 = FUN_ram_02d8b4be((undefined4 *)(param_1 + 0x266));
  uVar3 = 0;
  if (iVar1 < 2) {
    uVar3 = 0x11;
    iVar1 = 0;
  }
  *param_5 = 0x8000;
  *param_4 = 3;
  *(undefined1 *)(param_3 + 0xb9) = 1;
  if (*(int *)(param_1 + 0x238) == 0) {
    *(undefined4 *)(param_2 + 0x28) = 1;
    uVar2 = 0xffffffff;
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x26a);
    uVar5 = *(undefined4 *)(param_1 + 0x26e);
    uVar6 = *(undefined4 *)(param_1 + 0x272);
    uVar7 = *(undefined4 *)(param_1 + 0x276);
    uVar8 = *(undefined4 *)(param_1 + 0x27a);
    uVar9 = *(undefined4 *)(param_1 + 0x27e);
    uVar10 = *(undefined4 *)(param_1 + 0x282);
    uVar11 = *(undefined4 *)(param_1 + 0x286);
    uVar12 = *(undefined4 *)(param_1 + 0x28a);
    *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x266);
    *(undefined4 *)(param_2 + 0x34) = uVar4;
    *(undefined4 *)(param_2 + 0x38) = uVar5;
    *(undefined4 *)(param_2 + 0x3c) = uVar6;
    *(undefined4 *)(param_2 + 0x40) = uVar7;
    *(undefined4 *)(param_2 + 0x44) = uVar8;
    *(undefined4 *)(param_2 + 0x48) = uVar9;
    *(undefined4 *)(param_2 + 0x4c) = uVar10;
    *(undefined4 *)(param_2 + 0x50) = uVar11;
    *(undefined4 *)(param_2 + 0x54) = uVar12;
    uVar4 = *(undefined4 *)(param_1 + 0x292);
    *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_1 + 0x28e);
    *(undefined4 *)(param_2 + 0x5c) = uVar4;
    *(int *)(param_2 + 0x28) = iVar1;
    uVar2 = (uint)*(byte *)(param_1 + 0x130);
  }
  *(uint *)(param_2 + 0x2c) = uVar2;
  uVar4 = FUN_ram_02d8b4b2(param_1 + 0x300);
  *(undefined4 *)(param_3 + 0x28) = uVar4;
  *(undefined4 *)(param_3 + 0x2c) = 0xffffffff;
  return uVar3;
}
