// 功能：判定 HTTP 状态码是否可重试：仅 408、419、429、440、500、502、503、504、509、598、599 返回真，其余返回假。
// 名称：IsRetryableHttpResponseCode
// 地址：0x3a470e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::IsRetryableHttpResponseCode(Aws::Http::HttpResponseCode) */

undefined4 Aws::Http::IsRetryableHttpResponseCode(int param_1)

{
  uint uVar1;

  if (param_1 < 600) {
    if (0x255 < param_1) {
      return 1;
    }
    if (param_1 < 0x1fe) {
      if (param_1 < 500) {
        if (param_1 == 0x198) {
          return 1;
        }
        if (param_1 < 0x198) {
          return 0;
        }
        if (0x1b8 < param_1) {
          return 0;
        }
        if (param_1 < 0x1a3) {
          return 0;
        }
        uVar1 = 1 << (param_1 - 0x1a3U & 0xff) & 0x200401;
      }
      else {
        uVar1 = 1 << (param_1 - 500U & 0xff) & 0x21d;
      }
      if (uVar1 != 0) {
        return 1;
      }
    }
  }
  return 0;
}
