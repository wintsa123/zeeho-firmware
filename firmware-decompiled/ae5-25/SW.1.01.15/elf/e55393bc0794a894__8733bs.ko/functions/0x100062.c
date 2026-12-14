// 功能：实现 config_phydm_switch_channel_bw_8733b：处理相关业务逻辑；调用 config_phydm_switch_band_8733b、config_phydm_switch_channel_8733b、config_phydm_switch_bandwidth_8733b，根据条件分支处理。
// 名称：config_phydm_switch_channel_bw_8733b
// 地址：0x100062
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
config_phydm_switch_channel_bw_8733b
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = param_4;
  iVar1 = config_phydm_switch_band_8733b();
  uVar2 = 0;
  if ((iVar1 != 0) &&
     (iVar1 = config_phydm_switch_channel_8733b(param_1,param_2), uVar2 = 0, iVar1 != 0)) {
    uVar2 = config_phydm_switch_bandwidth_8733b(param_1,param_3,param_4,iVar1,uVar3);
  }
  return uVar2;
}
