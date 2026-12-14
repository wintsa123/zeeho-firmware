// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000c5b40、DAT_000c5ac4，根据条件分支处理，读写参数对象字段，使用常量 0x52c、0x418、0x428。
// 名称：FUN_00087140
// 地址：0x87140
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00087140(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *local_34;

  if (param_2 == 0 || (param_3 == 0 || param_1 == 0)) {
    return 1;
  }
  *(int *)(param_1 + 0x52c) = param_4;
  if (param_4 == 0) {
    uVar3 = 0x18;
    *(undefined **)(param_1 + 0x418) = &DAT_000c5b40;
    *(undefined **)(param_1 + 0x428) = &DAT_000c5ac4;
    *(undefined **)(param_1 + 0x41c) = &DAT_000c57a0;
    *(undefined **)(param_1 + 0x42c) = &DAT_000c576c;
    *(undefined **)(param_1 + 0x420) = &DAT_000c58e0;
    *(undefined **)(param_1 + 0x430) = &DAT_000c5864;
    *(undefined **)(param_1 + 0x424) = &DAT_000c56a8;
    *(undefined **)(param_1 + 0x408) = &DAT_000c5b40;
    *(undefined **)(param_1 + 0x40c) = &DAT_000c58e0;
    *(undefined **)(param_1 + 0x434) = &DAT_000c5674;
    *(undefined4 *)(param_1 + 0x404) = 0x3c;
    *(undefined **)(param_1 + 0x414) = &DAT_000c5864;
    *(undefined **)(param_1 + 0x410) = &DAT_000c5ac4;
    local_34 = &DAT_000c5ac4;
    *(undefined4 *)(param_1 + 0x400) = 0x18;
    *(undefined4 *)(param_1 + 0x4a8) = 7;
    *(undefined4 *)(param_1 + 0x4a4) = 6;
  }
  else {
    if (param_4 != 1) {
      return 1;
    }
    uVar3 = 0xc;
    *(undefined **)(param_1 + 0x418) = &DAT_000c5578;
    *(undefined **)(param_1 + 0x428) = &DAT_000c5538;
    local_34 = &DAT_000c5538;
    *(undefined **)(param_1 + 0x41c) = &DAT_000c5398;
    *(undefined **)(param_1 + 0x42c) = &DAT_000c537c;
    *(undefined **)(param_1 + 0x420) = &DAT_000c543c;
    *(undefined **)(param_1 + 0x430) = &DAT_000c53fc;
    *(undefined **)(param_1 + 0x424) = &DAT_000c5318;
    *(undefined **)(param_1 + 0x410) = &DAT_000c5538;
    *(undefined4 *)(param_1 + 0x400) = 0xc;
    *(undefined **)(param_1 + 0x408) = &DAT_000c5578;
    *(undefined **)(param_1 + 0x414) = &DAT_000c53fc;
    *(undefined **)(param_1 + 0x434) = &DAT_000c52fc;
    *(undefined **)(param_1 + 0x40c) = &DAT_000c543c;
    *(undefined4 *)(param_1 + 0x404) = 0x1f;
    *(undefined4 *)(param_1 + 0x4a8) = 6;
    *(undefined4 *)(param_1 + 0x4a4) = 5;
  }
  *(undefined **)(param_1 + 0x44c) = &DAT_000c5200;
  *(undefined **)(param_1 + 0x448) = &DAT_000c51c0;
  *(undefined **)(param_1 + 0x454) = &DAT_000c515c;
  *(undefined **)(param_1 + 0x45c) = &DAT_000c543c;
  *(undefined **)(param_1 + 0x43c) = &DAT_000c5200;
  *(undefined **)(param_1 + 0x450) = &DAT_000c5140;
  *(undefined **)(param_1 + 0x458) = &DAT_000c53fc;
  *(undefined **)(param_1 + 0x438) = &DAT_000c51c0;
  *(undefined **)(param_1 + 0x444) = &DAT_000c543c;
  *(undefined **)(param_1 + 0x440) = &DAT_000c53fc;
  *(undefined **)(param_1 + 0x464) = &DAT_000c5318;
  *(undefined **)(param_1 + 0x460) = &DAT_000c52fc;
  *(undefined4 *)(param_1 + 0x4b0) = 5;
  *(undefined4 *)(param_1 + 0x4ac) = 5;
  *(undefined4 *)(param_2 + 0x60) = uVar3;
  *(undefined4 *)(param_2 + 100) = *(undefined4 *)(param_1 + 0x400);
  uVar3 = *(undefined4 *)(param_1 + 0x404);
  *(undefined4 *)(param_2 + 0x58) = uVar3;
  *(undefined4 *)(param_2 + 0x5c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x404);
  *(undefined **)(param_2 + 0x78) = local_34;
  uVar3 = *(undefined4 *)(param_1 + 0x42c);
  *(undefined4 *)(param_2 + 0x50) = uVar1;
  *(undefined4 *)(param_2 + 0x54) = uVar1;
  uVar2 = *(undefined4 *)(param_1 + 0x404);
  *(undefined4 *)(param_2 + 0x7c) = uVar3;
  *(undefined4 *)(param_2 + 0x70) = *(undefined4 *)(param_1 + 0x410);
  *(undefined4 *)(param_2 + 0x80) = *(undefined4 *)(param_1 + 0x430);
  *(undefined4 *)(param_2 + 0x84) = *(undefined4 *)(param_1 + 0x434);
  uVar1 = *(undefined4 *)(param_1 + 0x414);
  *(undefined4 *)(param_2 + 0x54) = uVar2;
  uVar3 = *(undefined4 *)(param_1 + 0x404);
  *(undefined4 *)(param_2 + 0x74) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x448);
  *(undefined4 *)(param_2 + 0x50) = uVar3;
  *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(param_1 + 0x4a8);
  *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(param_1 + 0x4a4);
  *(undefined4 *)(param_3 + 0x78) = uVar1;
  uVar3 = *(undefined4 *)(param_1 + 0x450);
  *(undefined4 *)(param_3 + 0x60) = 0xc;
  *(undefined4 *)(param_3 + 100) = 0xc;
  *(undefined4 *)(param_3 + 0x7c) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x438);
  *(undefined4 *)(param_3 + 0x58) = 0x1f;
  *(undefined4 *)(param_3 + 0x5c) = 0x1f;
  *(undefined4 *)(param_3 + 0x70) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x458);
  *(undefined4 *)(param_3 + 0x50) = 0x1f;
  *(undefined4 *)(param_3 + 0x54) = 0x1f;
  *(undefined4 *)(param_3 + 0x80) = uVar3;
  *(undefined4 *)(param_3 + 0x84) = *(undefined4 *)(param_1 + 0x460);
  *(undefined4 *)(param_3 + 0x74) = *(undefined4 *)(param_1 + 0x440);
  *(undefined4 *)(param_3 + 0x68) = *(undefined4 *)(param_1 + 0x4b0);
  *(undefined4 *)(param_3 + 0x6c) = *(undefined4 *)(param_1 + 0x4ac);
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_3 + 4) = 0;
  return 0;
}
