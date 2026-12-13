// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：mbedtls_md
// 地址：0x2b6f8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_md(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0xffffaf00;
  }
                    /* WARNING: Could not recover jumptable at 0x0002b70a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x1c))(param_2,param_3,param_4);
  return uVar1;
}
