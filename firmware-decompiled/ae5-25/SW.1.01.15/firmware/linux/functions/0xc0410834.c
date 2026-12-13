// 功能：将调用转交给 ret_to_user，不传入参数。
// 名称：ret_from_exception
// 地址：0xc0410834
// 组件：Linux
// 反编译器：Ghidra 12.2

void ret_from_exception(void)

{
  ret_to_user();
  return;
}
