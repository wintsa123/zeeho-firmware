// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00098a3c、DAT_00098a44，按多分支选择处理路径，读写参数对象字段，使用常量 0x2c4、0x40008、0x2c8。
// 名称：FUN_00082110
// 地址：0x82110
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00082110(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  switch(param_2) {
  case 0:
    *(undefined4 *)(param_1 + 0x2c4) = 0x40008;
    *(undefined2 *)(param_1 + 0x2c8) = 3;
    *(undefined4 *)(param_1 + 0x2ca) = 0x7000e;
    *(undefined2 *)(param_1 + 0x2ce) = 5;
    *(undefined4 *)(param_1 + 0x2d0) = 0x150018;
    *(undefined2 *)(param_1 + 0x2d4) = 0x18;
    *(undefined4 *)(param_1 + 0x2d6) = 0x300039;
    *(undefined2 *)(param_1 + 0x2da) = 0x39;
    return 0;
  case 1:
    *(undefined4 *)(param_1 + 0x2c4) = 0x40008;
    *(undefined2 *)(param_1 + 0x2c8) = 3;
    *(undefined4 *)(param_1 + 0x2ca) = 0x7000e;
    puVar3 = &DAT_00098a3c;
    *(undefined2 *)(param_1 + 0x2ce) = 5;
    *(undefined4 *)(param_1 + 0x2d0) = 0x200025;
    puVar4 = &DAT_00098a44;
    uVar2 = 0x500064;
    break;
  case 2:
    *(undefined **)(param_1 + 0x2c4) = &DAT_00030006;
    *(undefined2 *)(param_1 + 0x2c8) = 2;
    *(undefined4 *)(param_1 + 0x2ca) = 0x50009;
    puVar3 = &DAT_00098a5c;
    *(undefined2 *)(param_1 + 0x2ce) = 3;
    *(undefined4 *)(param_1 + 0x2d0) = 0x4e0052;
    puVar4 = &DAT_00098a64;
    uVar2 = 0x104011d;
    break;
  case 3:
    *(undefined **)(param_1 + 0x2c4) = &DAT_00030006;
    *(undefined2 *)(param_1 + 0x2c8) = 2;
    *(undefined4 *)(param_1 + 0x2ca) = 0x50009;
    puVar3 = &DAT_00098a7c;
    *(undefined2 *)(param_1 + 0x2ce) = 3;
    *(undefined4 *)(param_1 + 0x2d0) = 0x5e005e;
    puVar4 = &DAT_00098a84;
    uVar2 = 0x41a044c;
    break;
  default:
    return 0xffffffff;
  }
  uVar1 = *(undefined2 *)(puVar4 + 1);
  *(undefined2 *)(param_1 + 0x2d4) = *(undefined2 *)(puVar3 + 1);
  *(undefined4 *)(param_1 + 0x2d6) = uVar2;
  *(undefined2 *)(param_1 + 0x2da) = uVar1;
  return 0;
}
