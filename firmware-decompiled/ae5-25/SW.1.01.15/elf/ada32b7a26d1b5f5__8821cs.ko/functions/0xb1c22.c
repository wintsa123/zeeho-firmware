// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _rtw_read8、_rtw_write8、_rtw_read32、printk，使用字符串 "%s%sRTW: %s: [HW_VAR_SEC_DK_CFG] 0x%x=0x%08x "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b1c22
// 地址：0xb1c22
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_000b1c22(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  byte bVar3;

  bVar1 = _rtw_read8(param_1,0x680);
  bVar3 = bVar1 & 0x3c;
  if (param_2 != 0) {
    if (*(int *)(param_1 + 0x1750) == 2) {
      bVar3 = bVar1 | 0x40;
    }
    else {
      bVar3 = bVar1 | 0x43;
    }
  }
  _rtw_write8(param_1,0x680,bVar3);
  if (3 < rtw_drv_log_level) {
    uVar2 = _rtw_read32(param_1,0x680);
    printk("%s%sRTW: %s: [HW_VAR_SEC_DK_CFG] 0x%x=0x%08x\n",&_LC0,&_LC0,"hw_var_set_sec_dk_cfg",
           0x680,uVar2);
  }
  return;
}
