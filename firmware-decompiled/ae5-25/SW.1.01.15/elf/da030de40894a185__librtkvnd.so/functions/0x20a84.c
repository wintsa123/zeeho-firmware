// 功能：功能未能确认；可见对 find_connection_by_handle、bw_debug 的调用。
// 名称：rtk_add_le_profile
// 地址：0x20a84
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void rtk_add_le_profile(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00020adc;
  FUN_0001f620(_FUN_00020adc + 0x20a8c);
  iVar2 = find_connection_by_handle(*(undefined4 *)(iVar1 + 0x20f1a),param_2);
  if (iVar2 == 0) {
    bw_debug(**(undefined4 **)(iVar1 + 0x20f8a),
             "rtk_add_le_profile, connection handle(0x%x) not exist!",param_2,param_4);
    return;
  }
  if ((param_3 & 3) != 0) {
    update_profile_connection(iVar2,5,1);
  }
  if ((int)(param_3 << 0x1d) < 0) {
    update_profile_connection(iVar2,6,1,param_4);
    return;
  }
  return;
}
