// 功能：将调用转交给 sprintf。
// 名称：iManufacturer_show
// 地址：0xc05df1a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void iManufacturer_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%s","unknown");
  return;
}
