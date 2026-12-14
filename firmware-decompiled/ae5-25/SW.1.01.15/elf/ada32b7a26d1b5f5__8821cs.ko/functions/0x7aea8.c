// 功能：内部函数：作为内部辅助例程执行数据处理；调用 printk，使用字符串 "%s%sRTW: %s, ucast=%d, cipher=0x%x "，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0007aea8
// 地址：0x7aea8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0007aea8(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(param_1 + 4);
  if (param_3 == 0) {
    puVar2 = (undefined4 *)(param_1 + 0xec);
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s, ucast=%d, cipher=0x%x\n",&_LC1,&_LC1,"rtw_cfg80211_set_cipher",param_3,
           param_2);
  }
  if (param_2 == 0) {
    *puVar2 = 0;
    *(undefined4 *)(param_1 + 0x718) = 1;
  }
  else {
    if (param_2 == 1) {
      *puVar2 = 0;
      uVar1 = 1;
    }
    else {
      switch(param_2) {
      case 0xfac01:
        *puVar2 = 1;
        uVar1 = 0;
        break;
      case 0xfac02:
        *puVar2 = 2;
        uVar1 = 4;
        break;
      default:
        if (rtw_drv_log_level < 4) {
          return 0xfffffdf4;
        }
        printk("%s%sRTW: Unsupported cipher: 0x%x\n",&_LC1,&_LC1,param_2);
        return 0xfffffdf4;
      case 0xfac04:
        *puVar2 = 4;
        uVar1 = 6;
        break;
      case 0xfac05:
        *puVar2 = 5;
        uVar1 = 0;
        break;
      case 0xfac08:
        *puVar2 = 7;
        uVar1 = 6;
        break;
      case 0xfac09:
        *puVar2 = 0x17;
        uVar1 = 6;
        break;
      case 0xfac0a:
        *puVar2 = 0x14;
        uVar1 = 6;
      }
    }
    if (param_3 != 0) {
      *(undefined4 *)(param_1 + 0x718) = uVar1;
    }
  }
  return 0;
}
