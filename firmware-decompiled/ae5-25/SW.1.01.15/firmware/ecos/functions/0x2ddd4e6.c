// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0x130、0x800，返回处理结果。
// 名称：FUN_ram_02ddd4e6
// 地址：0x2ddd4e6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddd4e6(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *in_a5;
  undefined4 uVar3;
  uint uVar4;
  uint *in_stack_00000000;
  undefined4 *in_stack_00000004;

  if ((*(char *)(param_1 + 0xc9) == '\0') && (2 < *param_2)) {
    return 8;
  }
  uVar3 = 0;
  if (*(char *)(param_1 + 200) != '\0') {
    uVar3 = 2;
  }
  *in_stack_00000000 = 10;
  uVar4 = *(uint *)(param_1 + 0x1a8);
  uVar2 = *(int *)(param_1 + 0x130) << 1;
  if (uVar4 < 0x800) {
    *in_stack_00000000 = 4;
    uVar1 = *(int *)(param_1 + 0x1a8) << 2;
  }
  else {
    uVar1 = (uint)(*(int *)(param_1 + 0x140) * 0x14) / 320000;
    *in_stack_00000000 = uVar1;
    uVar4 = 0x800;
    uVar1 = uVar1 << 0xb;
  }
  if (uVar1 < uVar2) {
    *in_stack_00000000 = uVar2 / uVar4 + 1;
  }
  *(undefined4 *)(param_1 + 0x19c) = 0;
  uVar2 = *param_2;
  if (uVar2 != 8) {
    if (uVar2 < 9) {
      if (uVar2 == 2) {
        *in_stack_00000000 = 0;
        *in_stack_00000004 = 0x10000001;
        *in_a5 = uVar3;
        return 0;
      }
      if (uVar2 != 4) {
        return 0;
      }
    }
    else if ((uVar2 != 0x10) && (uVar2 != 0x20)) {
      return 0;
    }
  }
  *in_stack_00000004 = 0;
  *in_a5 = 2;
  return 0;
}
