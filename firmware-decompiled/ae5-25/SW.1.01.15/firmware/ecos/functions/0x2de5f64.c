// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x16c、0x15c、0x170，返回处理结果。
// 名称：FUN_ram_02de5f64
// 地址：0x2de5f64
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de5f64(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_2 + 4);
  uVar1 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 0x16c) = uVar2;
  if ((((uVar1 != 0 || *(int *)(param_1 + 0xc) != 0) && (uVar2 != 0)) &&
      (*(int *)(param_1 + 0xc) == 0)) && (uVar1 < uVar2)) {
    *(uint *)(param_1 + 0x16c) = (uVar1 - 8) - param_4;
  }
  uVar1 = *(uint *)(param_1 + 0x16c);
  *(int *)(param_1 + 0x15c) = param_4 + 8;
  *(uint *)(param_1 + 0x170) = param_4 + 8 + uVar1;
  *(undefined4 *)(param_1 + 0x174) = 0;
  if (uVar1 == 0) {
    return 0xfffffff3;
  }
  if (*(uint *)(param_1 + 0x144) != 0) {
    *(uint *)(param_1 + 0x178) = uVar1 / *(uint *)(param_1 + 0x144);
  }
  return 1;
}
