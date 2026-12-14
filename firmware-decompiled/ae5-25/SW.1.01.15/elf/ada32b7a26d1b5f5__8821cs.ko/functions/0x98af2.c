// 功能：实现 hal_efuse_macaddr_offset：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: ERROR %s: unknown combination - chip…"，根据条件分支处理，读写参数对象字段。
// 名称：hal_efuse_macaddr_offset
// 地址：0x98af2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 hal_efuse_macaddr_offset(int param_1)

{
  char cVar1;
  char cVar2;

  cVar1 = (*(char **)(param_1 + 0x14))[2];
  cVar2 = **(char **)(param_1 + 0x14);
  if (cVar2 == '\f') {
    if (cVar1 == '\x02') {
      return 0x107;
    }
    if (cVar1 == '\x04') {
      return 0x11a;
    }
    if (cVar1 == '\x01') {
      return 0xd0;
    }
  }
  if (1 < rtw_drv_log_level) {
    printk("%s%sRTW: ERROR %s: unknown combination - chip_type:%u, interface:%u\n",&_LC2,&_LC2,
           "hal_efuse_macaddr_offset",cVar2,cVar1);
  }
  return 0xffffffff;
}
