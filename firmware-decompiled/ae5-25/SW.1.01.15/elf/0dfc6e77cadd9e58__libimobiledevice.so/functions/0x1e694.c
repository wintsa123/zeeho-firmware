// 功能：实现 lockdownd_stop_session：清理、释放相关资源或注销对象；调用 plist_new_dict、FUN_0001e19c、plist_new_string、plist_dict_set_item、debug_info_real，使用字符串 "StopSession"，根据条件分支处理，返回处理结果。
// 名称：lockdownd_stop_session
// 地址：0x1e694
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int lockdownd_stop_session(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int local_1c;

  if (param_1 != (undefined4 *)0x0) {
    local_1c = param_4;
    if (param_2 != 0) {
      local_1c = plist_new_dict();
      FUN_0001e19c(local_1c,param_1[4]);
      iVar2 = local_1c;
      uVar1 = plist_new_string("StopSession");
      plist_dict_set_item(iVar2,"Request",uVar1);
      iVar2 = local_1c;
      uVar1 = plist_new_string(param_2);
      plist_dict_set_item(iVar2,"SessionID",uVar1);
      debug_info_real("lockdownd_stop_session","src/lockdown.c",0x121,"stopping session %s",param_2)
      ;
      lockdownd_send(param_1,local_1c);
      plist_free(local_1c);
      local_1c = 0;
      lockdownd_receive(param_1,&local_1c);
      if (local_1c == 0) {
        debug_info_real("lockdownd_stop_session","src/lockdown.c",299,"LOCKDOWN_E_PLIST_ERROR",
                        param_2);
        return -3;
      }
      iVar2 = FUN_0001e4cc(local_1c,"StopSession");
      if (iVar2 == 0) {
        debug_info_real("lockdownd_stop_session","src/lockdown.c",0x131,"success");
      }
      plist_free(local_1c);
      local_1c = 0;
      if ((void *)param_1[2] != (void *)0x0) {
        free((void *)param_1[2]);
        param_1[2] = 0;
      }
      if (param_1[1] == 0) {
        return iVar2;
      }
      property_list_service_disable_ssl(*param_1);
      param_1[1] = 0;
      return iVar2;
    }
    debug_info_real("lockdownd_stop_session","src/lockdown.c",0x116,
                    "no session_id given, cannot stop session",param_1,0,param_3);
  }
  return -1;
}
