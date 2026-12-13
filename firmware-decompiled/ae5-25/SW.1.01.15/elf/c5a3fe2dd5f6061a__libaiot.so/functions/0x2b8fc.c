// 功能：功能未能确认；通过 *param_1 + 0x2c 处的函数指针间接调用。
// 名称：mbedtls_md_process
// 地址：0x2b8fc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_md_process(int *param_1)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return 0xffffaf00;
  }
                    /* WARNING: Could not recover jumptable at 0x0002b906. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0x2c))(param_1[1]);
  return uVar1;
}
