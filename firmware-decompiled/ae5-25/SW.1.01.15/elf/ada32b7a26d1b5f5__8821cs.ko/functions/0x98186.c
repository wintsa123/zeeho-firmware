// 功能：实现 rtw_hal_get_tsftr_by_port：查询、读取或获取所需数据；调用 _rtw_read8、_rtw_write8、_rtw_read32、printk、port，使用字符串 "%s%sRTW: ERROR %s unknow chip type "，按多分支选择处理路径，读写参数对象字段。
// 名称：rtw_hal_get_tsftr_by_port
// 地址：0x98186
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_get_tsftr_by_port(int param_1,uint param_2)

{
  uint uVar1;

  if (param_2 < *(byte *)(*(int *)(param_1 + 0x4558) + 0x10415)) {
    switch(**(undefined1 **)(param_1 + 0x14)) {
    case 6:
    case 10:
    case 0xc:
    case 0xf:
      uVar1 = _rtw_read8(param_1,0x557);
      _rtw_write8(param_1,0x557,(uVar1 & 0xffffff8f | param_2 << 4) & 0xff);
      _rtw_read32(param_1,0x564);
      _rtw_read32(param_1,0x560);
      break;
    default:
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s unknow chip type\n",&_LC2,&_LC2,"rtw_hal_get_tsftr_by_port");
      }
    }
  }
  else if (1 < rtw_drv_log_level) {
    printk("%s%sRTW: ERROR %s invalid port(%d) \n",&_LC2,&_LC2,"rtw_hal_get_tsftr_by_port",param_2);
  }
  return;
}
