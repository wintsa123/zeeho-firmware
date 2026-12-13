// 功能：功能未能确认；可见对 s2n_config_set_cipher_preferences 的调用。
// 名称：FUN_00495400
// 地址：0x495400
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00495400(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = s2n_config_set_cipher_preferences(param_1,"default_fips");
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
