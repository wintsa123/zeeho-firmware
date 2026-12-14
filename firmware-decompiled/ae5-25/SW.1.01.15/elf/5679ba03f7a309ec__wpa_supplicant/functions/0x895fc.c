// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x61c、0x620、0x624。
// 名称：FUN_000895fc
// 地址：0x895fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000895fc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x61c) = 0;
  *(undefined4 *)(param_1 + 0x620) = uVar1;
  *(undefined4 *)(param_1 + 0x624) = uVar2;
  *(undefined4 *)(param_1 + 0x628) = uVar3;
  *(undefined4 *)(param_1 + 0x62c) = 0;
  *(undefined4 *)(param_1 + 0x630) = uVar1;
  *(undefined4 *)(param_1 + 0x634) = uVar2;
  *(undefined4 *)(param_1 + 0x638) = uVar3;
  *(undefined4 *)(param_1 + 0x63c) = 0;
  *(undefined4 *)(param_1 + 0x640) = uVar1;
  *(undefined4 *)(param_1 + 0x644) = uVar2;
  *(undefined4 *)(param_1 + 0x648) = uVar3;
  *(undefined1 *)(param_1 + 0x64c) = 0;
  *(undefined4 *)(param_1 + 0x650) = 0;
  *(undefined4 *)(param_1 + 0x654) = 0;
  *(undefined4 *)(param_1 + 0x658) = 0;
  *(undefined4 *)(param_1 + 0x65c) = 0;
  *(undefined4 *)(param_1 + 0x660) = 0;
  *(undefined4 *)(param_1 + 0x664) = 0;
  return;
}
