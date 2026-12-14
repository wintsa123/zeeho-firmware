// 功能：实现 dump_chplan_id_list：输出日志或调试信息；调用 rtw_is_channel_plan_valid、printk、seq_printf，使用字符串 "%s%sRTW: 0x%02X"，根据条件分支处理，包含循环遍历。
// 名称：dump_chplan_id_list
// 地址：0x4927c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_chplan_id_list(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  bVar1 = true;
  do {
    iVar2 = rtw_is_channel_plan_valid(uVar3 & 0xff);
    if (iVar2 != 0) {
      if (bVar1) {
        if (param_1 == 0) {
          bVar1 = false;
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: 0x%02X ",&_LC1,&_LC1,uVar3,param_4);
            bVar1 = false;
          }
        }
        else {
          seq_printf(param_1,"0x%02X ",uVar3);
          bVar1 = false;
        }
      }
      else if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk(&_LC45,uVar3);
        }
      }
      else {
        seq_printf(param_1,"0x%02X ",uVar3);
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x80);
  if (!bVar1) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk(&_LC37);
      }
    }
    else {
      seq_printf(param_1,&_LC36);
    }
  }
  return;
}
