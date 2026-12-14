// 功能：实现 curl_url：处理相关业务逻辑；操作全局量 DAT_00075880，反编译提示：间接跳转在伪代码中表示为通过 DAT_00075880 的调用。
// 名称：curl_url
// 地址：0x4f7bc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_url(void)

{
  (*DAT_00075880)(0x2c,1);
  return;
}
