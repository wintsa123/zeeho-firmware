// 功能：初始化 default、default_fips、default_tls13 三套全局配置并加载系统证书
// 名称：FUN_00495bbc
// 地址：0x495bbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00495bbc(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0050dd28();
  if (iVar1 == 0) {
    iVar1 = FUN_00495430(&DAT_00689730);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_004953a0(&DAT_00689730);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iVar1 = s2n_config_load_system_certs(&DAT_00689730);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  else {
    iVar1 = FUN_00495430(&DAT_00689830);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_00495400(&DAT_00689830);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iVar1 = s2n_config_load_system_certs(&DAT_00689830);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  iVar1 = FUN_00495430(&DAT_00689930);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_004953d0(&DAT_00689930);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
