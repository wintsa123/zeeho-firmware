// 功能：将调用转交给 request_key_and_link，不传入参数。
// 名称：request_key_async
// 地址：0xc0503108
// 组件：Linux
// 反编译器：Ghidra 12.2

void request_key_async(void)

{
  request_key_and_link();
  return;
}
