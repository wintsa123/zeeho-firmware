// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e62c、get_log_level、__android_log_print、hfp_get_connection、is_hfp_connReqPending，使用字符串 "goc_app"，并访问全局量 LAB_00022396，根据条件分支处理。
// 名称：FUN_00022368
// 地址：0x22368
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00022368(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc_app","%s","disconnect_acl_no_profile_connected");
  }
  if (param_1 != 0) {
    iVar2 = hfp_get_connection(param_1);
    if ((iVar2 == 0xff) && (iVar2 = is_hfp_connReqPending(), iVar2 == 0)) {
      iVar2 = a2dp_get_connection(param_1);
      if ((iVar2 == 0xff) && (iVar2 = is_a2dp_connReqPending(), iVar2 == 0)) {
        iVar2 = avrcp_get_connection(param_1);
        if (iVar2 == 0xff) {
          iVar2 = spp_get_connection_by_addr(param_1);
          if (iVar2 == 0xff) {
            iVar2 = FUN_0001e62c();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
              __android_log_print(4,"goc_app","acl disconnect");
            }
            dm_acl_disconnect_by_addr(param_1);
            uVar3 = 1;
            goto LAB_00022396;
          }
          iVar2 = FUN_0001e62c();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
            __android_log_print(4,"goc_app","%s spp/rfcomm has connected",
                                "disconnect_acl_no_profile_connected");
            uVar3 = 0;
            goto LAB_00022396;
          }
        }
      }
      else {
        iVar2 = FUN_0001e62c();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,"goc_app","%s a2dp has connected",
                              "disconnect_acl_no_profile_connected");
          uVar3 = 0;
          goto LAB_00022396;
        }
      }
    }
    else {
      iVar2 = FUN_0001e62c();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,"goc_app","%s hfp has connected","disconnect_acl_no_profile_connected"
                           );
      }
    }
  }
  uVar3 = 0;
LAB_00022396:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
