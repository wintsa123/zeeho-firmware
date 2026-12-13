// 功能：重置 page。
// 名称：reset_page
// 地址：0xc048da54
// 组件：Linux
// 反编译器：Ghidra 12.2

void reset_page(uint *param_1)

{
  __ClearPageMovable();
  disableIRQinterrupts();
  *param_1 = *param_1 & 0xfffff7ff;
  disableIRQinterrupts();
  *param_1 = *param_1 & 0xffffefff;
  param_1[3] = 0xffffffff;
  param_1[7] = 0;
  disableIRQinterrupts();
  *param_1 = *param_1 & 0xfffffeff;
  param_1[2] = 0;
  return;
}
