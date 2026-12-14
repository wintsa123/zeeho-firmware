// 功能：实现 mbedtls_pk_get_type：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：mbedtls_pk_get_type
// 地址：0x1f29c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_pk_get_type(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != (int *)0x0) && (uVar1 = 0, (undefined4 *)*param_1 != (undefined4 *)0x0)) {
    uVar1 = *(undefined4 *)*param_1;
  }
  return uVar1;
}
