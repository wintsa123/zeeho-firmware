// 功能：实现 mbedtls_md_free：清理、释放相关资源或注销对象；调用 mbedtls_platform_zeroize、mbedtls_free，根据条件分支处理，读写参数对象字段。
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
