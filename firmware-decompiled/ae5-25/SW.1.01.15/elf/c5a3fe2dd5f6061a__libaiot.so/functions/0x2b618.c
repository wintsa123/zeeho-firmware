// 功能：功能未能确认；可见对 mbedtls_platform_zeroize、mbedtls_free 的调用。
// 名称：mbedtls_md_free
// 地址：0x2b618
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_md_free(int *param_1)

{
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return;
  }
  if (param_1[1] != 0) {
    (**(code **)(*param_1 + 0x24))();
  }
  if (param_1[2] != 0) {
    mbedtls_platform_zeroize(param_1[2],*(int *)(*param_1 + 0xc) << 1);
    mbedtls_free((void *)param_1[2]);
  }
  mbedtls_platform_zeroize(param_1,0xc);
  return;
}
