// 功能：实现 process_p2p_provdisc_req：解析输入并执行相应处理流程；调用 rtw_get_wps_ie、rtw_get_wps_attr_content、_rtw_memcpy、FUN_0005b19c、printk，使用字符串 "%s%sRTW: [%s] config method = %s "，根据条件分支处理，读写参数对象字段。
// 名称：process_p2p_provdisc_req
// 地址：0x5be68
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 process_p2p_provdisc_req(int param_1,int param_2,int param_3)

{
  int iVar1;
  ushort local_1a;
  undefined4 local_18;
  undefined4 local_14;

  local_14 = 0;
  local_18 = 0;
  local_1a = 0;
  iVar1 = rtw_get_wps_ie(param_2 + 0x20,param_3 + -8,0,&local_14);
  if (iVar1 != 0) {
    local_18 = 2;
    iVar1 = rtw_get_wps_attr_content(iVar1,local_14,0x1008,&local_1a,&local_18);
    if (iVar1 != 0) {
      local_1a = local_1a << 8 | local_1a >> 8;
      if (local_1a == 0x80) {
        _rtw_memcpy(param_1 + 0xe6,&_LC20,3);
      }
      else if (local_1a < 0x81) {
        if (local_1a == 4) {
          _rtw_memcpy(param_1 + 0xe6,&_LC19,3);
        }
        else if (local_1a == 8) {
          _rtw_memcpy(param_1 + 0xe6,&_LC18,3);
        }
      }
      else if (local_1a == 0x100) {
        _rtw_memcpy(param_1 + 0xe6,&_LC21,3);
      }
      FUN_0005b19c(param_1,param_2 + 10,param_2 + 0x18,local_1a);
    }
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [%s] config method = %s\n",&_LC0,&_LC0,"process_p2p_provdisc_req",
           param_1 + 0xe6);
  }
  return 1;
}
