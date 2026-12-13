// 功能：功能未能确认；通过 *param_1 + 8 处的函数指针间接调用。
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
