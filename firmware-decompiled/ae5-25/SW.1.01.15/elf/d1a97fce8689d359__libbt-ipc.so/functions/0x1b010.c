// 功能：功能未能确认；可见对 BTAddr_t_to_str、is_log_enable 的调用。
// 名称：BTSrv_getDeviceUuid
// 地址：0x1b010
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_getDeviceUuid(BTAddr_ *param_1,BTSrvEirUuid_ *param_2)

{
  int iVar1;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  int local_24;

  local_34 = 0;
  local_30 = 0;
  local_24 = __stack_chk_guard;
  local_2c = 0;
  local_28 = 0;
  BTAddr_t_to_str(param_1,(char *)&local_34);
  iVar1 = is_log_enable();
  if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
    iVar1 = is_log_enable();
  }
  else {
    __android_log_print(4,"goc-ipc","%s ,pstBtAddr:%s,bt_discover_devices_num:%d",
                        "BTSrv_getDeviceUuid",&local_34,bt_discover_devices_num);
    iVar1 = is_log_enable();
  }
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","pstBtAddr:%02X:%02X:%02X:%02X:%02X:%02X",*param_1,param_1[1],
                        param_1[2],param_1[3],param_1[4],param_1[5]);
  }
  read_uuid_from_uuidlist(param_1,param_2);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
