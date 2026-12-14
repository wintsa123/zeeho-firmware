// 功能：实现 mbedtls_x509_crt_check_key_usage：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffff7ffe、0x104、0xffffd800，返回处理结果。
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
