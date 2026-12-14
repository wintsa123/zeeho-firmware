// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de59cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de5a50
// 地址：0x2de5a50
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de5a50(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 *in_a5;
  undefined4 uVar2;
  uint *in_stack_00000000;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  undefined4 in_stack_00000010;

  if ((*(char *)(param_1 + 0xc9) == '\0') && (2 < *param_2)) {
    return 8;
  }
  uVar2 = 0;
  if (*(char *)(param_1 + 200) != '\0') {
    uVar2 = 2;
  }
  if (in_stack_00000008 == 2) {
    uVar1 = (uint)(*(int *)(param_1 + 0x144) << 7) / 0x2b110;
    *in_stack_00000000 = uVar1;
    if (uVar1 == 0) {
      FUN_ram_02de59cc(param_1,in_stack_00000000);
    }
    *(undefined4 *)(param_1 + 0x160) = 0;
    if (*param_2 == 2) {
      *in_a5 = uVar2;
      *in_stack_00000000 = 0;
      *in_stack_00000004 = 0x10000001;
    }
    else if (3 < *param_2) {
      *(undefined4 *)(param_1 + 0x148) = in_stack_00000010;
      *in_a5 = 2;
    }
  }
  return 0;
}
