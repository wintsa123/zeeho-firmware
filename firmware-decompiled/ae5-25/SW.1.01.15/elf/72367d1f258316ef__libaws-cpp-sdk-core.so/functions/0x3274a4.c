// 功能：将 HttpVersion 枚举值映射为 libcurl 的 CURL_HTTP_VERSION_* 常量
// 名称：ConvertHttpVersion
// 地址：0x3274a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::CurlHandleContainer::ConvertHttpVersion(Aws::Http::Version) */

undefined4 Aws::Http::CurlHandleContainer::ConvertHttpVersion(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else if (param_1 == 1) {
    uVar1 = 1;
  }
  else if (param_1 == 2) {
    uVar1 = 2;
  }
  else if (param_1 == 3) {
    uVar1 = 3;
  }
  else if (param_1 == 4) {
    uVar1 = 4;
  }
  else if (param_1 == 5) {
    uVar1 = 5;
  }
  else if (param_1 == 6) {
    uVar1 = 0x1e;
  }
  else if (param_1 == 7) {
    uVar1 = 0x1f;
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}
