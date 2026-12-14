// 功能：实现 rtw_mi_update_iface_status：设置、写入或发送数据；调用 rtw_mi_status_by_ifbmp、_rtw_memcpy，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mi_update_iface_status
// 地址：0x3cc3c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_update_iface_status(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_18 [16];

  if (param_2 == -1 || param_2 == -0x80000000) {
    return;
  }
  iVar1 = *(int *)(param_1 + -4);
  rtw_mi_status_by_ifbmp(iVar1,0xff,auStack_18);
  _rtw_memcpy(iVar1 + 0x109,auStack_18,0x10);
  return;
}
