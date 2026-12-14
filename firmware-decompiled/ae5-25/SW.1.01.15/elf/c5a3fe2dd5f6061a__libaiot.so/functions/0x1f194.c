// 功能：实现 mbedtls_pk_get_bitlen：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x0001f19e，返回处理结果。
// 名称：mbedtls_pk_get_bitlen
// 地址：0x1f194
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_pk_get_bitlen(int *param_1)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001f19e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 8))(param_1[1]);
  return uVar1;
}
