// 功能：将调用转交给 c2h_iqk_offload_wait。
// 名称：phydm_iqk_wait
// 地址：0xd084a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_iqk_wait(undefined4 *param_1)

{
  c2h_iqk_offload_wait(*param_1);
  return;
}
