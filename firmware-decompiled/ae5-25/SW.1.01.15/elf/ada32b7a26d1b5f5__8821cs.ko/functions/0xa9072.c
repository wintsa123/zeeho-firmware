// 功能：实现 halbtcoutsrc_Write_scbd：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: [BTC], return for nochange "，根据条件分支处理，读写参数对象字段。
// 名称：halbtcoutsrc_Write_scbd
// 地址：0xa9072
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_Write_scbd(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x2f0);
  if (*(char *)(iVar3 + 0x14) != '\0') {
    uVar2 = *(uint *)(param_1 + 0x1c0);
    if ((*(char *)(iVar3 + 0x1f) == '\0') && ((param_2 & 0x400) != 0)) {
      param_2 = uVar2 & 0xfbff | 2;
      if (param_3 == 0) {
        param_2 = uVar2 & 0xffff | 0x402;
      }
    }
    else {
      uVar1 = uVar2 & 0xffff | 2;
      if (param_3 == 0) {
        param_2 = uVar1 & ~param_2;
      }
      else {
        param_2 = param_2 | uVar1;
      }
    }
    if (uVar2 == param_2) {
      if (4 < rtw_drv_log_level) {
        printk("%s%sRTW: [BTC], return for nochange\n",&_LC0,&_LC0);
      }
    }
    else {
      *(uint *)(param_1 + 0x1c0) = param_2;
      (**(code **)(param_1 + 0x380))(param_1,*(undefined4 *)(iVar3 + 0x18),param_2 | 0x8000);
      if (4 < rtw_drv_log_level) {
        printk("%s%sRTW: [BTC], write scoreboard 0x%x\n",&_LC0,&_LC0,param_2 | 0x8000);
      }
    }
  }
  return;
}
