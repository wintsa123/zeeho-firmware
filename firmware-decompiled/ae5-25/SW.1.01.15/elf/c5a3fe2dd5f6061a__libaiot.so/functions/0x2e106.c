// 功能：实现 mbedtls_oid_get_oid_by_sig_alg：查询、读取或获取所需数据；操作全局量 DAT_00052894，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_oid_get_oid_by_sig_alg
// 地址：0x2e106
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_oid_get_oid_by_sig_alg(int param_1,int param_2,int *param_3,int *param_4)

{
  int *piVar1;

  piVar1 = &DAT_00052894;
  while( true ) {
    if (*piVar1 == 0) {
      return 0xffffffd2;
    }
    if ((piVar1[5] == param_1) && (piVar1[4] == param_2)) break;
    piVar1 = piVar1 + 6;
  }
  *param_3 = *piVar1;
  *param_4 = piVar1[1];
  return 0;
}
