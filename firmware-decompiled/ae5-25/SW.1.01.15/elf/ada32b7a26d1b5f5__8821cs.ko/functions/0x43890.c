// 功能：实现 rtw_vht_ies_attach：处理相关业务逻辑；调用 rtw_get_ie、rtw_vht_use_default_setting、rtw_add_ext_cap_info、rtw_update_ext_cap_ie、rtw_build_vht_cap_ie，根据条件分支处理，读写参数对象字段。
// 名称：rtw_vht_ies_attach
// 地址：0x43890
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_vht_ies_attach(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_1c;

  local_1c = 0;
  iVar1 = rtw_get_ie(param_2 + 0x98,0xbf,&local_1c,*(int *)(param_2 + 0x88) + -0xc);
  if ((iVar1 == 0) || (local_1c < 1)) {
    rtw_vht_use_default_setting(param_1);
    rtw_add_ext_cap_info(param_1 + 0x634,param_1 + 0x63e,0x3e);
    iVar3 = param_2 + 0x8c;
    rtw_update_ext_cap_ie(param_1 + 0x634,*(undefined1 *)(param_1 + 0x63e),iVar3,param_2 + 0x88,0xc)
    ;
    uVar2 = rtw_build_vht_cap_ie(param_1,*(int *)(param_2 + 0x88) + iVar3);
    iVar1 = *(int *)(param_2 + 0x88) + (uVar2 & 0xff);
    *(int *)(param_2 + 0x88) = iVar1;
    uVar2 = rtw_build_vht_operation_ie(param_1,iVar1 + iVar3,*(uint *)(param_2 + 0x68) & 0xff);
    iVar1 = *(int *)(param_2 + 0x88) + (uVar2 & 0xff);
    *(int *)(param_2 + 0x88) = iVar1;
    rtw_check_for_vht20(param_1,param_2 + 0x98,iVar1 + -0xc);
    *(undefined1 *)(param_1 + 0x5bd) = 1;
  }
  return;
}
