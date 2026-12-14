// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b4be，操作全局量 PTR_FUN_ram_02e0fca2_ram_02eaa934，读写参数对象字段。
// 名称：FUN_ram_02e0fe8a
// 地址：0x2e0fe8a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e0fe8a(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
                     undefined4 param_6,int *param_7,undefined4 *param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  *param_4 = 0x15;
  *(undefined2 *)(param_1 + 0x118) = 0x1e;
  *(undefined2 *)(param_1 + 0x11a) = *(undefined2 *)(param_1 + 0x104);
  *(undefined4 *)(param_1 + 0x10c) = 8;
  *(undefined2 *)(param_1 + 0x126) = 8;
  puVar1 = (undefined4 *)(param_1 + 0x118);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x148);
  *(undefined1 *)(param_1 + 0x12a) = 0;
  *(undefined1 *)(param_1 + 299) = 0;
  uVar2 = *(undefined4 *)(param_1 + 0x11c);
  uVar3 = *(undefined4 *)(param_1 + 0x120);
  uVar4 = *(undefined4 *)(param_1 + 0x124);
  uVar5 = *(undefined4 *)(param_1 + 0x128);
  uVar6 = *(undefined4 *)(param_1 + 300);
  uVar7 = *(undefined4 *)(param_1 + 0x130);
  uVar8 = *(undefined4 *)(param_1 + 0x134);
  uVar9 = *(undefined4 *)(param_1 + 0x138);
  uVar10 = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(param_2 + 0x30) = *puVar1;
  *(undefined4 *)(param_2 + 0x34) = uVar2;
  *(undefined4 *)(param_2 + 0x38) = uVar3;
  *(undefined4 *)(param_2 + 0x3c) = uVar4;
  *(undefined4 *)(param_2 + 0x40) = uVar5;
  *(undefined4 *)(param_2 + 0x44) = uVar6;
  *(undefined4 *)(param_2 + 0x48) = uVar7;
  *(undefined4 *)(param_2 + 0x4c) = uVar8;
  *(undefined4 *)(param_2 + 0x50) = uVar9;
  *(undefined4 *)(param_2 + 0x54) = uVar10;
  uVar2 = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)(param_2 + 0x5c) = uVar2;
  *(undefined4 *)(param_2 + 0x2c) = 0xffffffff;
  uVar2 = FUN_ram_02d8b4be(puVar1);
  *(undefined4 *)(param_2 + 0x28) = uVar2;
  *(undefined4 *)(param_3 + 0x28) = 0;
  *(undefined4 *)(param_3 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_3 + 0x94) = 1;
  *(undefined4 *)(param_3 + 0xa0) = 0;
  *param_7 = param_1 + 0xd8;
  *param_8 = &PTR_FUN_ram_02e0fca2_ram_02eaa934;
  uVar2 = *(undefined4 *)(param_1 + 0x11c);
  uVar3 = *(undefined4 *)(param_1 + 0x120);
  uVar4 = *(undefined4 *)(param_1 + 0x124);
  uVar5 = *(undefined4 *)(param_1 + 0x128);
  uVar6 = *(undefined4 *)(param_1 + 300);
  uVar7 = *(undefined4 *)(param_1 + 0x130);
  uVar8 = *(undefined4 *)(param_1 + 0x134);
  uVar9 = *(undefined4 *)(param_1 + 0x138);
  uVar10 = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(param_2 + 0x30) = *puVar1;
  *(undefined4 *)(param_2 + 0x34) = uVar2;
  *(undefined4 *)(param_2 + 0x38) = uVar3;
  *(undefined4 *)(param_2 + 0x3c) = uVar4;
  *(undefined4 *)(param_2 + 0x40) = uVar5;
  *(undefined4 *)(param_2 + 0x44) = uVar6;
  *(undefined4 *)(param_2 + 0x48) = uVar7;
  *(undefined4 *)(param_2 + 0x4c) = uVar8;
  *(undefined4 *)(param_2 + 0x50) = uVar9;
  *(undefined4 *)(param_2 + 0x54) = uVar10;
  uVar2 = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)(param_2 + 0x5c) = uVar2;
  return;
}
