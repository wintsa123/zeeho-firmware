// 功能：实现 dump_mgntframe：输出日志或调试信息；调用 ATOMIC_READ、rtw_free_xmitbuf、rtw_free_xmitframe、rtw_hal_mgnt_xmit，根据条件分支处理，读写参数对象字段。
// 名称：dump_mgntframe
// 地址：0x2eb16
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_mgntframe(int param_1,int param_2)

{
  int iVar1;

  iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
  if ((iVar1 == 1) || (iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar1 == 1)) {
    rtw_free_xmitbuf(param_1 + 0x1098,*(undefined4 *)(param_2 + 0xdc));
    rtw_free_xmitframe(param_1 + 0x1098,param_2);
  }
  else {
    rtw_hal_mgnt_xmit(param_1,param_2);
  }
  return;
}
