// 功能：实现 _rtw_init_sema：初始化、分配或创建对象并建立所需关联；读写参数对象字段。
// 名称：_rtw_init_sema
// 地址：0x675f0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_init_sema(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  param_1[1] = param_1 + 1;
  param_1[2] = param_1 + 1;
  return;
}
