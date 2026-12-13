// 功能：将调用转交给 curl_easy_escape。
// 名称：curl_escape
// 地址：0x24d2c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_escape(undefined4 param_1,undefined4 param_2)

{
  curl_easy_escape(0,param_1,param_2);
  return;
}
