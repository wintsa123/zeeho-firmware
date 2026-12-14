// 功能：实现 btc_set_gnt_wl_bt_8733b：设置、写入或发送数据；调用 odm_set_mac_reg、odm_get_mac_reg，根据条件分支处理，读写参数对象字段。
// 名称：btc_set_gnt_wl_bt_8733b
// 地址：0x101a8e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void btc_set_gnt_wl_bt_8733b(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    odm_set_mac_reg(param_1,0x70,0xffffffff,*(undefined4 *)(param_1 + 0x27d0));
  }
  else {
    uVar1 = odm_get_mac_reg(param_1,0x70,0xffffffff);
    *(undefined4 *)(param_1 + 0x27d0) = uVar1;
    odm_set_mac_reg(param_1,0x70,0x4000000,1);
    odm_set_mac_reg(param_1,0x70,0xf0000000,9);
  }
  return;
}
