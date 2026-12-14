// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x5f4、0x5f8、0x5fc。
// 名称：FUN_00020d94
// 地址：0x20d94
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00020d94(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x5f4) = 0;
  *(undefined4 *)(param_1 + 0x5f8) = uVar1;
  *(undefined4 *)(param_1 + 0x5fc) = uVar2;
  *(undefined4 *)(param_1 + 0x600) = uVar3;
  *(undefined4 *)(param_1 + 0x604) = 0;
  *(undefined4 *)(param_1 + 0x608) = uVar1;
  *(undefined4 *)(param_1 + 0x60c) = uVar2;
  *(undefined4 *)(param_1 + 0x610) = uVar3;
  *(undefined4 *)(param_1 + 0x614) = 0;
  *(undefined4 *)(param_1 + 0x618) = uVar1;
  *(undefined4 *)(param_1 + 0x61c) = uVar2;
  *(undefined4 *)(param_1 + 0x620) = uVar3;
  *(undefined1 *)(param_1 + 0x624) = 0;
  *(undefined4 *)(param_1 + 0x628) = 0;
  *(undefined4 *)(param_1 + 0x62c) = 0;
  *(undefined4 *)(param_1 + 0x630) = 0;
  *(undefined4 *)(param_1 + 0x634) = 0;
  *(undefined4 *)(param_1 + 0x638) = 0;
  *(undefined4 *)(param_1 + 0x63c) = 0;
  return;
}
