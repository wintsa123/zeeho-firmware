// 功能：实现 _rtw_xmit_entry：处理相关业务逻辑；调用 rtw_if_up、rtw_xmit、printk、_rtw_skb_free，使用字符串 "%s%sRTW: MP_TX_DROP_OS_FRAME "，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_xmit_entry
// 地址：0x78504
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_xmit_entry(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_c;

  iVar3 = *(int *)(param_2 + 0x480);
  local_c = param_1;
  if (*(char *)(iVar3 + 0x2a9d) == '\0') {
    iVar1 = rtw_if_up(iVar3);
    if (((iVar1 != 0) || (*(int *)(iVar3 + 0x24) != 0)) &&
       (iVar1 = rtw_xmit(iVar3,&local_c,*(undefined2 *)(local_c + 0x60)), -1 < iVar1)) {
      return 0;
    }
  }
  else if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: MP_TX_DROP_OS_FRAME\n",&_LC2,&_LC2);
  }
  uVar2 = *(uint *)(iVar3 + 0x10b0);
  *(uint *)(iVar3 + 0x10b0) = uVar2 + 1;
  *(uint *)(iVar3 + 0x10b4) = *(int *)(iVar3 + 0x10b4) + (uint)(0xfffffffe < uVar2);
  _rtw_skb_free(local_c);
  return 0;
}
