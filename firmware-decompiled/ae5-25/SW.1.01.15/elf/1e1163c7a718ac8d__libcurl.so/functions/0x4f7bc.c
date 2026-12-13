// 功能：功能未能确认；间接跳转在伪代码中表示为通过 DAT_00075880 的调用。
// 名称：curl_url
// 地址：0x4f7bc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_url(void)

{
  (*DAT_00075880)(0x2c,1);
  return;
}
