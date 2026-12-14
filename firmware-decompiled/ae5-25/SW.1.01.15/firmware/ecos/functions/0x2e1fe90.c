// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2a0、0x388、0x38c，返回处理结果。
// 名称：FUN_ram_02e1fe90
// 地址：0x2e1fe90
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1fe90(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (*(char *)(param_1 + 0x2a0) == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0x388);
    uVar2 = *(undefined4 *)(param_1 + 0x38c);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x3f8);
    uVar2 = *(undefined4 *)(param_1 + 0x3fc);
  }
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return 0;
}
