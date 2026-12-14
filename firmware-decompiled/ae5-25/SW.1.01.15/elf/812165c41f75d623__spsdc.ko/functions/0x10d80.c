// 功能：实现 spsdc_get_cd：查询、读取或获取所需数据；调用 gpio_in_val，读写参数对象字段，返回处理结果。
// 名称：spsdc_get_cd
// 地址：0x10d80
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

bool spsdc_get_cd(int param_1)

{
  int iVar1;

  iVar1 = gpio_in_val(*(undefined4 *)(param_1 + 0x2b8));
  return iVar1 == 0;
}
