// 功能：将调用转交给 VFP_bounce，不传入参数。
// 名称：process_exception
// 地址：0xc040a15c
// 组件：Linux
// 反编译器：Ghidra 12.2

void process_exception(void)

{
  VFP_bounce();
  return;
}
