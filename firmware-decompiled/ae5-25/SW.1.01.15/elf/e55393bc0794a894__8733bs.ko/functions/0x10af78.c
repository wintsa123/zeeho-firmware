// 功能：实现 dpk_enable_disable_8733b：清理、释放相关资源或注销对象；调用 odm_write_1byte、odm_set_bb_reg、printk，使用字符串 "%s%sRTW: [RF] [DPK] S%d DPK disable !!! "，根据条件分支处理，包含循环遍历。
// 名称：dpk_enable_disable_8733b
// 地址：0x10af78
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dpk_enable_disable_8733b(int param_1)

{
  uint uVar1;
  undefined4 local_20 [2];

  local_20[0] = 0x10000000;
  local_20[1] = 0x20000000;
  uVar1 = 0;
  do {
    if (((uint)*(ushort *)(param_1 + 0x5dd2) & 1 << (uVar1 & 0xff)) >> (uVar1 & 0xff) != 0) {
      if (*(char *)(param_1 + 0x5dcc) == '\0') {
        odm_write_1byte(param_1,0x1bcc,0);
        odm_set_bb_reg(param_1,0x1bbc,local_20[uVar1],0);
        if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [DPK] S%d DPK disable !!!\n",&_LC11,&_LC11,uVar1);
        }
      }
      else {
        odm_set_bb_reg(param_1,0x1bbc,local_20[uVar1],1);
        if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [DPK] S%d DPK enable !!!\n",&_LC11,&_LC11,uVar1);
        }
      }
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 2);
  return;
}
