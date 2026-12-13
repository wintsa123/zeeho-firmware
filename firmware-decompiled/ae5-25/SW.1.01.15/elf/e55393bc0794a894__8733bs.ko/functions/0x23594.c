// 功能：功能未能确认；可见对 rtw_is_cckratesonly_included、rtw_is_cckrates_included 的调用。
// 名称：rtw_check_network_type
// 地址：0x23594
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_check_network_type(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_3 < 0xf) {
    iVar1 = rtw_is_cckratesonly_included();
    if (iVar1 == 1) {
      uVar2 = 1;
    }
    else {
      iVar1 = rtw_is_cckrates_included(param_1);
      if (iVar1 == 1) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  else {
    iVar1 = rtw_is_cckrates_included();
    if (iVar1 == 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 4;
    }
  }
  return uVar2;
}
