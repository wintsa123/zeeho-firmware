// 功能：实现 rtw_append_extended_cap：设置、写入或发送数据；调用 rtw_add_ext_cap_info、rtw_update_ext_cap_ie，根据条件分支处理，读写参数对象字段。
// 名称：rtw_append_extended_cap
// 地址：0x2a9e8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_append_extended_cap(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = param_1 + 0x5ec;
  if (*(char *)(param_1 + 0x57f) != '\0') {
    rtw_add_ext_cap_info(iVar1,param_1 + 0x5f6,0);
  }
  rtw_add_ext_cap_info(iVar1,param_1 + 0x5f6,2);
  rtw_update_ext_cap_ie(iVar1,*(undefined1 *)(param_1 + 0x5f6),param_2,param_3,0xc);
  return;
}
