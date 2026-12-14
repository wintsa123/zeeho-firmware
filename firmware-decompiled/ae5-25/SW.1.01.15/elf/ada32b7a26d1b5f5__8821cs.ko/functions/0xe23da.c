// 功能：实现 phydm_nhm_trigger：处理相关业务逻辑；调用 printk、odm_set_bb_reg，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_nhm_trigger
// 地址：0xe23da
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_nhm_trigger(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = 0x994;
  if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
    uVar1 = 0x890;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC1,&_LC1,"phydm_nhm_trigger",param_4);
  }
  odm_set_bb_reg(param_1,uVar1,2,0);
  odm_set_bb_reg(param_1,uVar1,2,1);
  *(undefined4 *)(param_1 + 0x3ee0) = *(undefined4 *)(param_1 + 0x8c);
  *(char *)(param_1 + 0x3f46) = *(char *)(param_1 + 0x3f46) + '\x01';
  *(undefined1 *)(param_1 + 0x3f45) = 1;
  return;
}
