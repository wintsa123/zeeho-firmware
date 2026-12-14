// 功能：实现 mbedtls_ssl_get_verify_result：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：mbedtls_ssl_get_verify_result
// 地址：0x273c4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_get_verify_result(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x28);
  if ((iVar1 == 0) && (iVar1 = *(int *)(param_1 + 0x2c), iVar1 == 0)) {
    return 0xffffffff;
  }
  return *(undefined4 *)(iVar1 + 0x60);
}
