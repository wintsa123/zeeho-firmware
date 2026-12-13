// 功能：将调用转交给 curl_mvaprintf。
// 名称：curl_maprintf
// 地址：0x37fe0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_maprintf(undefined4 param_1)

{
  curl_mvaprintf(param_1);
  return;
}
