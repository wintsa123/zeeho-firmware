// 功能：实现 halrf_tssi_dck_8733b：处理相关业务逻辑；调用 printk、odm_set_bb_reg，使用字符串 "%s%sRTW: [RF] [RF][TSSI] ======>%s channel=%d…"，根据条件分支处理，读写参数对象字段。
// 名称：halrf_tssi_dck_8733b
// 地址：0x105e7a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_tssi_dck_8733b(int param_1)

{
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI] ======>%s channel=%d ======\n",&_LC2,&_LC2,
           "halrf_tssi_dck_8733b",**(undefined1 **)(param_1 + 0x111c));
  }
  odm_set_bb_reg(param_1,0x4328,0x1000000,1);
  odm_set_bb_reg(param_1,0x4328,0x2000000,1);
  odm_set_bb_reg(param_1,0x4328,0x30000000,0);
  odm_set_bb_reg(param_1,0x4328,0x40000000,0);
  odm_set_bb_reg(param_1,0x432c,0xff,0x55);
  odm_set_bb_reg(param_1,0x4368,0xffffffff,2);
  odm_set_bb_reg(param_1,0x4378,0xffffffff,2);
  odm_set_bb_reg(param_1,0x436c,0xffffffff,0);
  return;
}
