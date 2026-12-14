// 功能：实现 halrf_dis_cca_8733b：处理相关业务逻辑；调用 odm_set_bb_reg、odm_set_mac_reg，根据条件分支处理，读写参数对象字段。
// 名称：halrf_dis_cca_8733b
// 地址：0x101b1e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_dis_cca_8733b(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    odm_set_bb_reg(param_1,0x1c68,0xffffffff,*(undefined4 *)(param_1 + 0x331c),param_4);
    odm_set_bb_reg(param_1,0x2a24,0xffffffff,*(undefined4 *)(param_1 + 0x3320));
    odm_set_mac_reg(param_1,0x100,0x1000000,0);
  }
  else {
    odm_set_bb_reg(param_1,0x1c68,0x3000000,3,param_4);
    odm_set_bb_reg(param_1,0x2a24,0x2000,1);
    odm_set_mac_reg(param_1,0x100,0x1000000,1);
  }
  return;
}
