// 功能：实现 _iqk_fill_iqk_xy_8733b：处理相关业务逻辑；调用 printk、odm_set_bb_reg、odm_get_bb_reg，使用字符串 "%s%sRTW: [RF] [IQK] ======>%s "，根据条件分支处理，读写参数对象字段。
// 名称：_iqk_fill_iqk_xy_8733b
// 地址：0x101cb2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _iqk_fill_iqk_xy_8733b(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK] ======>%s\n",&_LC7,&_LC7,"_iqk_fill_iqk_xy_8733b");
  }
  if (param_2 == 0) {
    odm_set_bb_reg(param_1,0x1b38,3,1);
    odm_set_bb_reg(param_1,0x1b38,0x7ff00000,*(undefined4 *)(param_1 + 0x5d9c));
    odm_set_bb_reg(param_1,0x1b38,0x7ff00,*(undefined4 *)(param_1 + 0x5da0));
    odm_set_bb_reg(param_1,0x1b34,0x7c,7);
    odm_set_bb_reg(param_1,0x1b3c,0x7ff00000,*(undefined4 *)(param_1 + 0x5dac));
    odm_set_bb_reg(param_1,0x1b3c,0x7ff00,*(undefined4 *)(param_1 + 0x5db4));
    odm_set_bb_reg(param_1,0x1b34,0x7c,0xd);
    odm_set_bb_reg(param_1,0x1b3c,0x7ff00000,*(undefined4 *)(param_1 + 0x5db0));
    odm_set_bb_reg(param_1,0x1b3c,0x7ff00,*(undefined4 *)(param_1 + 0x5db8));
    odm_set_bb_reg(param_1,0x1b38,3,0);
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      uVar1 = odm_get_bb_reg(param_1,0x1b38,0xffffffff);
      uVar2 = odm_get_bb_reg(param_1,0x1b3c,0xffffffff);
      printk("%s%sRTW: [RF] [IQK] S0 0x1b38 = 0x%x, 0x1b3c = 0x%x\n",&_LC7,&_LC7,uVar1,uVar2);
    }
  }
  else if (param_2 == 1) {
    odm_set_bb_reg(param_1,0x1b38,3);
    odm_set_bb_reg(param_1,0x1b38,0x7ff00000,*(undefined4 *)(param_1 + 0x5da4));
    odm_set_bb_reg(param_1,0x1b38,0x7ff00,*(undefined4 *)(param_1 + 0x5da8));
    odm_set_bb_reg(param_1,0x1b34,0x7c,7);
    odm_set_bb_reg(param_1,0x1b3c,0x7ff00000,*(undefined4 *)(param_1 + 0x5dbc));
    odm_set_bb_reg(param_1,0x1b3c,0x7ff00,*(undefined4 *)(param_1 + 0x5dc4));
    odm_set_bb_reg(param_1,0x1b34,0x7c,0xd);
    odm_set_bb_reg(param_1,0x1b3c,0x7ff00000,*(undefined4 *)(param_1 + 24000));
    odm_set_bb_reg(param_1,0x1b3c,0x7ff00,*(undefined4 *)(param_1 + 0x5dc8));
    odm_set_bb_reg(param_1,0x1b38,3,0);
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      uVar1 = odm_get_bb_reg(param_1,0x1b38,0xffffffff);
      uVar2 = odm_get_bb_reg(param_1,0x1b3c,0xffffffff);
      printk("%s%sRTW: [RF] [IQK] S1 0x1b38 = 0x%x, 0x1b3c = 0x%x\n",&_LC7,&_LC7,uVar1,uVar2);
    }
  }
  return;
}
