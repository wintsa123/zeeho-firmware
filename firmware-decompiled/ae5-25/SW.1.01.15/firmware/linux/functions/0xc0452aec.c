// 功能：将调用转交给 seq_open。
// 名称：modules_open
// 地址：0xc0452aec
// 组件：Linux
// 反编译器：Ghidra 12.2

void modules_open(undefined4 param_1,undefined4 param_2)

{
  seq_open(param_2,&PTR_m_start_1_c06d0ba4);
  return;
}
