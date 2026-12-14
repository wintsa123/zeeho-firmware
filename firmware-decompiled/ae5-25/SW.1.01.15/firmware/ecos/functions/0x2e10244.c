// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e10298，根据条件分支处理，读写参数对象字段，使用常量 0x10000001、0x164、0x14c。
// 名称：FUN_ram_02e10244
// 地址：0x2e10244
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e10244(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_a5;
  undefined4 *in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 in_stack_00000010;

  if (*(char *)(param_1 + 0xc9) == '\0') {
    return 8;
  }
  uVar2 = 0;
  if (*(char *)(param_1 + 200) != '\0') {
    uVar2 = 2;
  }
  uVar1 = *param_2;
  if (uVar1 == 8) {
    *in_stack_00000004 = 0;
  }
  else {
    if (uVar1 < 9) {
      if (uVar1 == 2) {
        *in_stack_00000000 = 0;
        *in_stack_00000004 = 0x10000001;
        *in_a5 = uVar2;
        goto LAB_ram_02e10298;
      }
      if (uVar1 != 4) goto LAB_ram_02e10298;
    }
    else if ((uVar1 != 0x10) && (uVar1 != 0x20)) goto LAB_ram_02e10298;
    *in_stack_00000004 = 0;
  }
  *in_a5 = 2;
LAB_ram_02e10298:
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x14c) = in_stack_00000010;
  return 0;
}
