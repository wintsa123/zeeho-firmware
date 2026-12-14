// 功能：实现 mbedtls_x509_crt_check_extended_key_usage：检查条件或比较数据并返回判断结果；调用 memcmp，操作全局量 DAT_0003fe60，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_x509_crt_check_extended_key_usage
// 地址：0x2d4b2
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_x509_crt_check_extended_key_usage(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;

  uVar2 = 0;
  if ((*(uint *)(param_1 + 0xf8) & 0x800) != 0) {
    param_1 = param_1 + 0x108;
    do {
      sVar3 = *(size_t *)(param_1 + 4);
      if ((sVar3 == param_3) &&
         (iVar1 = memcmp(*(void **)(param_1 + 8),param_2,param_3), iVar1 == 0)) {
        return 0;
      }
      if ((sVar3 == 4) && (iVar1 = memcmp(&DAT_0003fe60,*(void **)(param_1 + 8),4), iVar1 == 0)) {
        return 0;
      }
      param_1 = *(int *)(param_1 + 0xc);
    } while (param_1 != 0);
    uVar2 = 0xffffd800;
  }
  return uVar2;
}
