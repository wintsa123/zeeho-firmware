// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b4be，操作全局量 PTR_FUN_ram_02e07c6c_ram_02ea9468，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e08bc2
// 地址：0x2e08bc2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e08bc2(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
                undefined4 param_6,int *param_7,undefined4 *param_8)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  *(undefined4 *)(param_2 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_3 + 0x28) = 0;
  *(undefined4 *)(param_3 + 0x94) = 1;
  *(undefined4 *)(param_3 + 0xa0) = 0;
  *(undefined4 *)(param_3 + 0x2c) = 0xffffffff;
  *param_7 = param_1 + 0xd8;
  *param_8 = &PTR_FUN_ram_02e07c6c_ram_02ea9468;
  uVar2 = *(undefined4 *)(param_1 + 0x224);
  uVar3 = *(undefined4 *)(param_1 + 0x228);
  uVar4 = *(undefined4 *)(param_1 + 0x22c);
  uVar5 = *(undefined4 *)(param_1 + 0x230);
  uVar6 = *(undefined4 *)(param_1 + 0x234);
  uVar7 = *(undefined4 *)(param_1 + 0x238);
  uVar8 = *(undefined4 *)(param_1 + 0x23c);
  uVar9 = *(undefined4 *)(param_1 + 0x240);
  uVar10 = *(undefined4 *)(param_1 + 0x244);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x220);
  *(undefined4 *)(param_2 + 0x34) = uVar2;
  *(undefined4 *)(param_2 + 0x38) = uVar3;
  *(undefined4 *)(param_2 + 0x3c) = uVar4;
  *(undefined4 *)(param_2 + 0x40) = uVar5;
  *(undefined4 *)(param_2 + 0x44) = uVar6;
  *(undefined4 *)(param_2 + 0x48) = uVar7;
  *(undefined4 *)(param_2 + 0x4c) = uVar8;
  *(undefined4 *)(param_2 + 0x50) = uVar9;
  *(undefined4 *)(param_2 + 0x54) = uVar10;
  uVar2 = *(undefined4 *)(param_1 + 0x24c);
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_1 + 0x248);
  *(undefined4 *)(param_2 + 0x5c) = uVar2;
  uVar2 = FUN_ram_02d8b4be();
  sVar1 = *(short *)(param_1 + 0x220);
  *(undefined4 *)(param_2 + 0x28) = uVar2;
  *param_4 = 0xf;
  if (sVar1 == 0x3030) {
    *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(param_1 + 0x2b4);
    uVar2 = *(undefined4 *)(param_1 + 0x2c0);
    *(int *)(param_2 + 0x78) = param_1;
    *(undefined4 *)(param_2 + 0x70) = uVar2;
    *(code **)(param_2 + 0x74) = FUN_ram_02e07adc;
  }
  return 0;
}
