// 功能：获取工厂保护区信息封装：转发到 mtd->_get_fact_prot_info 回调并返回结果。
// 名称：mtd_get_fact_prot_info
// 地址：0xc05a7c2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtd_get_fact_prot_info(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0x7c) == (code *)0x0) {
    uVar1 = 0xffffffa1;
  }
  else {
    if (param_2 != 0) {
                    /* WARNING: Could not recover jumptable at 0xc05a7c38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(param_1 + 0x7c))();
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}
