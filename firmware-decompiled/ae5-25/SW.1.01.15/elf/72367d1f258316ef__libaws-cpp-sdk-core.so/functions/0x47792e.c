// 功能：功能未能确认；可见调用方 s2n_config_set_cert_chain_and_key_defaults。
// 名称：FUN_0047792e
// 地址：0x47792e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0047792e(int *param_1)

{
  undefined4 uVar1;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (*(int *)(*param_1 + 4) == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = **(undefined4 **)(*param_1 + 4);
  }
  return uVar1;
}
