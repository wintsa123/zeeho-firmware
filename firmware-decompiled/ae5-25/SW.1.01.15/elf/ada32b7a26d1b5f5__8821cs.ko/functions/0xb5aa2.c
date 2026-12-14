// 功能：实现 rtl8821cs_hal_mgmt_xmit_enqueue：设置、写入或发送数据；调用 rtw_mgmt_xmitframe_enqueue、_rtw_up_sema、rtw_free_xmitbuf、rtw_free_xmitframe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtl8821cs_hal_mgmt_xmit_enqueue
// 地址：0xb5aa2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtl8821cs_hal_mgmt_xmit_enqueue(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = rtw_mgmt_xmitframe_enqueue();
  if (iVar1 == 1) {
    _rtw_up_sema(param_1 + 0x1130);
  }
  else {
    rtw_free_xmitbuf(param_1 + 0x1098,*(undefined4 *)(param_2 + 0xdc));
    rtw_free_xmitframe(param_1 + 0x1098,param_2);
    uVar2 = *(uint *)(param_1 + 0x1110);
    *(uint *)(param_1 + 0x1110) = uVar2 + 1;
    *(uint *)(param_1 + 0x1114) = *(int *)(param_1 + 0x1114) + (uint)(0xfffffffe < uVar2);
  }
  return iVar1 == 1;
}
