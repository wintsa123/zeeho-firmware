// 功能：实现 rtw_update_rate_bymode：设置、写入或发送数据；调用 rtw_filter_suppport_rateie、rtw_get_ie、rtw_ies_remove_ie、rtw_set_supported_rate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_update_rate_bymode
// 地址：0x23a2a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_update_rate_bymode(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  int local_14 [2];

  local_18 = *(undefined4 *)(param_1 + 0x88);
  if (param_2 == 1) {
    rtw_filter_suppport_rateie(param_1,0);
    iVar1 = rtw_get_ie(param_1 + 0x98,0x32,local_14,*(int *)(param_1 + 0x88) + -0xc);
    uVar2 = 1;
    if (iVar1 != 0) {
      rtw_ies_remove_ie(param_1 + 0x8c,&local_18,0xc,0x32,0,0);
      *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) - local_14[0];
      uVar2 = 1;
    }
  }
  else if (*(uint *)(param_1 + 0x68) < 0xf) {
    if ((param_2 & 1) == 0) {
      rtw_filter_suppport_rateie(param_1,1);
      uVar2 = 2;
    }
    else {
      uVar2 = 3;
    }
  }
  else {
    rtw_filter_suppport_rateie(param_1,1);
    uVar2 = 4;
  }
  rtw_set_supported_rate(param_1 + 0x70,uVar2);
  return uVar2;
}
