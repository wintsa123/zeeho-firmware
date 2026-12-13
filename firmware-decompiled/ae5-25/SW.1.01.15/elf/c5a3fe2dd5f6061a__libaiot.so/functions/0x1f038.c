// 功能：功能未能确认；通过 *param_1 + 0xc 处的函数指针间接调用。
// 名称：mbedtls_pk_can_do
// 地址：0x1f038
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_pk_can_do(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001f044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0xc))(param_2);
  return uVar1;
}
