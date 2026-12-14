// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x17c、0x164，返回处理结果。
// 名称：FUN_ram_02e0f0b6
// 地址：0x2e0f0b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0f0b6(int param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined4 *in_a5;
  undefined4 in_stack_00000010;

  if (*(char *)(param_1 + 0xc9) == '\0') {
    return 8;
  }
  uVar1 = 0;
  if (*(char *)(param_1 + 200) != '\0') {
    uVar1 = 2;
  }
  if (*param_2 < 4) {
    if (*param_2 == 2) {
      *in_a5 = uVar1;
    }
  }
  else {
    *in_a5 = 2;
  }
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x164) = in_stack_00000010;
  return 0;
}
