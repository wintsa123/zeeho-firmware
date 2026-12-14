// 功能：实现 rtk_add_le_profile：设置、写入或发送数据；调用 FUN_0001f620、find_connection_by_handle、bw_debug、handle、update_profile_connection，使用字符串 "rtk_add_le_profile, connection handle(0x%x) n…"，根据条件分支处理。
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
