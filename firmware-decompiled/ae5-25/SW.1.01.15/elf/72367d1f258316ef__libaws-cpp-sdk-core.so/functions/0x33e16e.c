// 功能：NewArray<CryptoBuffer>：count 为 0 返回空；否则分配数组头与 CryptoBuffer 存储并逐个调用 CryptoBuffer 构造函数初始化。
// 名称：NewArray<Aws::Utils::CryptoBuffer>
// 地址：0x33e16e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::CryptoBuffer* Aws::NewArray<Aws::Utils::CryptoBuffer>(unsigned int, char const*) */

CryptoBuffer * Aws::NewArray<Aws::Utils::CryptoBuffer>(uint param_1,char *param_2)

{
  uint *puVar1;
  CryptoBuffer *this;
  uint local_2c [2];
  CryptoBuffer *local_24;
  CryptoBuffer *local_20;
  uint local_1c;
  char local_16;
  char local_15;
  uint local_14;
  CryptoBuffer *local_10;
  uint local_c;

  if (param_1 == 0) {
    local_10 = (CryptoBuffer *)0x0;
  }
  else {
    local_15 = ShouldConstructArrayMembers<Aws::Utils::CryptoBuffer>();
    local_16 = ShouldDestroyArrayMembers<Aws::Utils::CryptoBuffer>();
    local_c = param_1 * 0xc;
    local_2c[0] = 4;
    local_2c[1] = 4;
    puVar1 = std::max<unsigned_int>(local_2c,local_2c + 1);
    local_1c = *puVar1;
    if (local_16 != '\0') {
      local_c = local_1c + local_c;
    }
    local_20 = (CryptoBuffer *)Malloc(param_2,local_c);
    if (local_16 == '\0') {
      local_10 = local_20;
    }
    else {
      *(uint *)local_20 = param_1;
      local_10 = local_20 + local_1c;
      local_24 = local_20;
    }
    if (local_15 != '\0') {
      for (local_14 = 0; local_14 < param_1; local_14 = local_14 + 1) {
        this = operator_new(0xc,local_10 + local_14 * 0xc);
        Utils::CryptoBuffer::CryptoBuffer(this,0);
      }
    }
  }
  return local_10;
}
