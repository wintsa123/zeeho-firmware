// 功能：实现 rtw_reset_securitypriv：清理、释放相关资源或注销对象；调用 _rtw_memset、_rtw_memcpy、__local_bh_enable_ip、printk、s，使用字符串 "%s%sRTW: %s(%s) - End to Disconnect "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_reset_securitypriv
// 地址：0x7a1de
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_reset_securitypriv(int param_1)

{
  undefined4 local_48 [3];
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;

  *(int *)(((uint)local_48 & 0xffffe000) + 4) = *(int *)(((uint)local_48 & 0xffffe000) + 4) + 0x200;
  if (*(int *)(param_1 + 0x1750) == 2) {
    local_3c = *(uint *)(param_1 + 0x1e58);
    local_38 = *(uint *)(param_1 + 0x1e5c);
    _rtw_memset(&_LANCHOR0,0,0x400);
    _rtw_memcpy(&_LANCHOR0,param_1 + 0x25ec,0x400);
    local_34 = (uint)*(byte *)(param_1 + 0x29ec);
    local_30 = (uint)*(byte *)(param_1 + 0x25e4);
    local_2c = *(undefined4 *)(param_1 + 0x25e8);
    _rtw_memset(param_1 + 0x1750,0,0x1360);
    _rtw_memcpy(param_1 + 0x25ec,&_LANCHOR0,0x400);
    *(char *)(param_1 + 0x29ec) = (char)local_34;
    *(char *)(param_1 + 0x25e4) = (char)local_30;
    *(undefined4 *)(param_1 + 0x25e8) = local_2c;
    *(undefined4 *)(param_1 + 0x1e64) = 0;
    *(undefined4 *)(param_1 + 0x1e68) = 1;
    *(undefined1 *)(param_1 + 0x1e57) = 1;
    *(uint *)(param_1 + 0x1e58) = local_3c & 0xff;
    *(uint *)(param_1 + 0x1e5c) = local_38 & 0xff;
  }
  else {
    *(undefined4 *)(param_1 + 0x1750) = 0;
    *(undefined4 *)(param_1 + 0x1754) = 0;
    *(undefined4 *)(param_1 + 0x1758) = 0;
    *(undefined4 *)(param_1 + 0x183c) = 0;
    *(undefined4 *)(param_1 + 0x1840) = 1;
    *(undefined4 *)(param_1 + 0x1e64) = 0;
    *(undefined4 *)(param_1 + 0x1e68) = 1;
    *(undefined1 *)(param_1 + 0x1e57) = 1;
  }
  __local_bh_enable_ip(0x7a226,0x200);
  if (3 < rtw_drv_log_level) {
    local_48[0] = *(undefined4 *)(param_1 + 0x46a4);
    printk("%s%sRTW: %s(%s) - End to Disconnect\n",&_LC1,&_LC1,"rtw_reset_securitypriv");
  }
  return;
}
