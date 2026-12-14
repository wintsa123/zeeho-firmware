// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff7，返回处理结果。
// 名称：FUN_ram_02e0bac8
// 地址：0x2e0bac8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0bac8(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_a5;
  undefined4 *in_stack_00000000;
  int in_stack_00000008;

  if (*(char *)(param_1 + 0xc9) == '\0') {
    return 8;
  }
  uVar2 = 0;
  if (*(char *)(param_1 + 200) != '\0') {
    uVar2 = 2;
  }
  *in_stack_00000000 = 7;
  if (in_stack_00000008 != 2) {
    return 0xfffffff7;
  }
  uVar1 = *param_2;
  if (*(int *)(param_1 + 500) == 0) {
    if (uVar1 != 0) {
      *param_2 = 0;
      return 8;
    }
  }
  else if (uVar1 < 4) {
    if (uVar1 == 2) {
      *in_a5 = uVar2;
    }
  }
  else {
    *in_a5 = 2;
  }
  return 0;
}
