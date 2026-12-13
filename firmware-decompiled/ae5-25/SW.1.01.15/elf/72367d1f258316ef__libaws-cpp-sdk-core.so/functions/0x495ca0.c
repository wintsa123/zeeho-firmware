// 功能：功能未能确认；可见对 s2n_config_load_system_certs 的调用。
// 名称：FUN_00495ca0
// 地址：0x495ca0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00495ca0(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = s2n_config_load_system_certs(&DAT_00689930);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
