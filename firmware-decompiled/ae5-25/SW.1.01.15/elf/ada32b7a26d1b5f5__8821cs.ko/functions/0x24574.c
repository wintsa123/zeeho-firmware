// 功能：实现 rtw_update_ext_cap_ie：设置、写入或发送数据；调用 rtw_ies_remove_ie、rtw_get_ie、rtw_set_ie、rtw_ies_update_ie，根据条件分支处理，读写参数对象字段。
// 名称：rtw_update_ext_cap_ie
// 地址：0x24574
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_update_ext_cap_ie(undefined4 param_1,int param_2,int param_3,int *param_4,byte param_5)

{
  int iVar1;
  uint uVar2;
  int local_20 [2];

  uVar2 = (uint)param_5;
  local_20[1] = 0;
  local_20[0] = 0;
  if (param_2 == 0) {
    rtw_ies_remove_ie(param_3,param_4,uVar2,0x7f,0,0);
  }
  else {
    iVar1 = rtw_get_ie(param_3 + uVar2,0x7f,local_20 + 1,*param_4 - uVar2);
    if (iVar1 == 0) {
      rtw_set_ie(*param_4 + param_3,0x7f,param_2,param_1,local_20);
      *param_4 = *param_4 + local_20[0];
    }
    else {
      rtw_ies_update_ie(param_3,param_4,uVar2,0x7f,param_1,param_2);
    }
  }
  return 1;
}
