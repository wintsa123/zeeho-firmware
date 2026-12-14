// 功能：实现 ft_validator_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段。
// 名称：ft_validator_init
// 地址：0x18bf0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void ft_validator_init(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = 0;
  return;
}
