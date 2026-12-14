// 功能：MTD OOB 写封装：检测 _write_oob 回调与写允许标志，清零 oob 统计后转发底层 OOB 写。
// 名称：mtd_write_oob
// 地址：0xc05a7c04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtd_write_oob(int param_1)

{
  undefined4 uVar1;
  int in_stack_00000000;

  *(undefined4 *)(in_stack_00000000 + 0x10) = 0;
  *(undefined4 *)(in_stack_00000000 + 8) = 0;
  if (*(code **)(param_1 + 0x78) == (code *)0x0) {
    uVar1 = 0xffffffa1;
  }
  else {
    if (*(int *)(param_1 + 4) << 0x15 < 0) {
                    /* WARNING: Could not recover jumptable at 0xc05a7c1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(param_1 + 0x78))();
      return uVar1;
    }
    uVar1 = 0xffffffe2;
  }
  return uVar1;
}
