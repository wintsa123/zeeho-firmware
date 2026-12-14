// 功能：实现 rtw_phydm_ops_func_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x3dcc。
// 名称：rtw_phydm_ops_func_init
// 地址：0xa6416
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_ops_func_init(int param_1)

{
  *(code **)(param_1 + 0x3dcc) = record_ra_info;
  return;
}
