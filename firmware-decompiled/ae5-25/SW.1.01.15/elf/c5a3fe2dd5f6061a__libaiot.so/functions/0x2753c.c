// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls_ssl_get_max_frag_len、FUN_00026730、mbedtls_ssl_get_record_expansion，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002753c
// 地址：0x2753c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint FUN_0002753c(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar1 = mbedtls_ssl_get_max_frag_len();
  uVar4 = *(uint *)(param_1 + 0xb0);
  if (0x3fff < uVar1) {
    uVar1 = 0x4000;
  }
  if (uVar4 < uVar1) {
    uVar2 = FUN_00026730(param_1);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    uVar3 = mbedtls_ssl_get_record_expansion(param_1);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    if (uVar3 < uVar2) {
      uVar1 = uVar1 - uVar4;
      if (uVar2 - uVar3 < uVar1) {
        return uVar2 - uVar3;
      }
      return uVar1;
    }
  }
  return 0;
}
