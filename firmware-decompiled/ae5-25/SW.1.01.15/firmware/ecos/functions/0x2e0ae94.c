// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x134、0x148、0xffffffe8，返回处理结果。
// 名称：FUN_ram_02e0ae94
// 地址：0x2e0ae94
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0ae94(int param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined4 *in_a5;
  uint *in_stack_00000000;
  int in_stack_00000008;

  if (in_stack_00000008 == 2) {
    if (*(char *)(param_1 + 0xc9) == '\0') {
      return 8;
    }
    uVar1 = 2;
    if (*(char *)(param_1 + 200) == '\0') {
      uVar1 = 0;
    }
    if (*(int *)(param_1 + 0x134) != 0) {
      *in_stack_00000000 = (uint)(*(int *)(param_1 + 0x134) * 20000) / 48000000;
      *(undefined4 *)(param_1 + 0x148) = 0;
      if (3 < *param_2) {
        *in_a5 = 2;
        return 0;
      }
      if (*param_2 == 2) {
        *in_a5 = uVar1;
        return 0;
      }
      return 0;
    }
  }
  return 0xffffffe8;
}
