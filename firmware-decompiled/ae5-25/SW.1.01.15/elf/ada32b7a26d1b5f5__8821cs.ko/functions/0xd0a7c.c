// 功能：将调用转交给 odm_memory_set。
// 名称：phydm_reset_phystatus_statistic
// 地址：0xd0a7c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_reset_phystatus_statistic
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  odm_memory_set(param_1,param_1 + 0x638,0,0x90,param_4);
  return;
}
