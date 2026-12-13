// 功能：功能未能确认。
// 名称：mbedtls_x509_crt_check_key_usage
// 地址：0x2d3e8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_x509_crt_check_key_usage(int param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((*(uint *)(param_1 + 0xf8) & 4) != 0) {
    if ((param_2 & 0xffff7ffe & ~*(uint *)(param_1 + 0x104)) == 0) {
      uVar1 = 0xffffd800;
      if ((param_2 & 0x8001) == ((param_2 | *(uint *)(param_1 + 0x104)) & 0x8001)) {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0xffffd800;
    }
  }
  return uVar1;
}
