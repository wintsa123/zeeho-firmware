// 功能：构造 Base64 对象。
// 名称：Base64
// 地址：0x38be8e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Base64::Base64::Base64(char const*) */

Base64 * __thiscall Aws::Utils::Base64::Base64::Base64(Base64 *this,char *param_1)

{
  char *local_20;
  uint local_10;
  size_t local_c;

  local_20 = param_1;
  if (param_1 == (char *)0x0) {
    local_20 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
  }
  local_c = strlen(local_20);
  if (local_c != 0x40) {
    local_20 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    local_c = 0x40;
  }
  memcpy(this,local_20,local_c);
  memset(this + 0x40,0,0x100);
  for (local_10 = 0; local_10 < local_c; local_10 = local_10 + 1) {
    this[(byte)this[local_10] + 0x40] = SUB41(local_10,0);
  }
  this[0x7d] = (Base64)0xff;
  return this;
}
