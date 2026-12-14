// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x298、0x288，返回处理结果。
// 名称：FUN_ram_02dc14c2
// 地址：0x2dc14c2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc14c2(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_2 + 0x2c) = param_3;
  *(undefined4 *)(*(int *)(param_1 + 0x298) + 0x94) = 0;
  if (*(int *)(param_1 + 0x288) == 0) {
    *(undefined4 *)(param_2 + 0x28) = 2;
    return 0;
  }
  if (*(int *)(param_1 + 0x288) == 1) {
    uVar1 = 3;
  }
  else {
    uVar1 = 1;
  }
  *(undefined4 *)(param_2 + 0x28) = uVar1;
  return 0;
}
