// 功能：锁定用户保护寄存器区域封装：转发到 mtd->_lock_user_prot_reg 回调并返回结果。
// 名称：mtd_lock_user_prot_reg
// 地址：0xc05a7ce0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtd_lock_user_prot_reg(int param_1)

{
  undefined4 uVar1;
  int in_stack_00000000;

  if (*(code **)(param_1 + 0x90) == (code *)0x0) {
    uVar1 = 0xffffffa1;
  }
  else {
    if (in_stack_00000000 != 0) {
                    /* WARNING: Could not recover jumptable at 0xc05a7cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(param_1 + 0x90))();
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}
