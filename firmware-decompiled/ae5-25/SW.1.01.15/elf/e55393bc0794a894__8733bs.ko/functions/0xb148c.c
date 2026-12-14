// 功能：内部函数：作为内部辅助例程执行数据处理；调用 printk、s、rate、rtl8733b_fill_txdesc_phy，使用字符串 "%s%sRTW: WARN %s(%s): Use HT rate(%s) on band…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b148c
// 地址：0xb148c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_000b148c(int param_1,int param_2,uint param_3,int param_4,char param_5,int param_6)

{
  uint uVar1;

  param_3 = param_3 & 0x7f;
  *(uint *)(param_6 + 0x10) = *(uint *)(param_6 + 0x10) & 0xffffff80 | param_3;
  uVar1 = *(uint *)(param_6 + 0x14);
  *(uint *)(param_6 + 0x14) = uVar1 & 0xffffffef | (uint)(param_4 != 0) << 4;
  *(uint *)(param_6 + 0xc) =
       *(uint *)(param_6 + 0xc) & 0xfffffbff | (uint)(param_5 == '\0') << 10 | 0x100;
  if (((param_3 - 0xc & 0xff) < 0x20) && ((uVar1 & 0x40) != 0)) {
    if (2 < rtw_drv_log_level) {
      printk("%s%sRTW: WARN %s(%s): Use HT rate(%s) on bandwidth higher than 40MHz(%u>%u) is illegal, switch bandwidth to 40MHz!\n"
             ,&_LC0,&_LC0,"rtl8733b_fill_txdesc_tx_rate",*(undefined4 *)(param_1 + 0x463c),
             (&_HDATA_RATE)[param_3],*(undefined1 *)(param_2 + 0x5f),1);
    }
    if (1 < *(byte *)(param_2 + 0x5f)) {
      *(undefined1 *)(param_2 + 0x5f) = 1;
    }
    rtl8733b_fill_txdesc_phy(param_1,param_2,param_6);
  }
  return;
}
