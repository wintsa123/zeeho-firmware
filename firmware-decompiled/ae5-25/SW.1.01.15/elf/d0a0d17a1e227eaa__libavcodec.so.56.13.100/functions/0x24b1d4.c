// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffc。
// 名称：FUN_0024b1d4
// 地址：0x24b1d4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined1 FUN_0024b1d4(uint *param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;

  puVar2 = (uint *)(param_2 + (int)param_1);
  uVar5 = 0;
  if (param_1 < puVar2 && ((uint)param_1 & 3) != 0) {
    uVar5 = 0;
    puVar1 = param_1;
    do {
      param_1 = (uint *)((int)puVar1 + 1);
      uVar5 = uVar5 ^ (byte)*puVar1;
      puVar1 = param_1;
    } while (param_1 < puVar2 && ((uint)param_1 & 3) != 0);
  }
  if (param_1 < (uint *)((int)puVar2 + -3)) {
    puVar1 = param_1;
    do {
      puVar3 = puVar1 + 1;
      uVar5 = uVar5 ^ *puVar1;
      puVar1 = puVar3;
    } while (puVar3 < (uint *)((int)puVar2 + -3));
    param_1 = (uint *)((int)param_1 + ((uint)((int)puVar2 + (-4 - (int)param_1)) & 0xfffffffc) + 4);
  }
  uVar5 = uVar5 ^ uVar5 >> 0x10;
  uVar5 = uVar5 ^ uVar5 >> 8;
  uVar6 = uVar5 & 0xff;
  uVar4 = (undefined1)uVar5;
  if (param_1 < puVar2) {
    do {
      puVar1 = (uint *)((int)param_1 + 1);
      uVar6 = uVar6 ^ (byte)*param_1;
      uVar4 = (undefined1)uVar6;
      param_1 = puVar1;
    } while (puVar2 != puVar1);
  }
  return uVar4;
}
