// 功能：实现 mobileactivation_activate_with_session：处理相关业务逻辑；调用 plist_new_dict、plist_new_string、plist_dict_set_item、FUN_00020f6c、plist_copy，使用字符串 "HandleActivationInfoWithSessionRequest"，根据条件分支处理，返回处理结果。
// 名称：mobileactivation_activate_with_session
// 地址：0x212d4
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 mobileactivation_activate_with_session(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint local_1c [2];

  local_1c[0] = (uint)(param_2 == 0);
  if (param_1 == 0) {
    local_1c[0] = 1;
  }
  if (local_1c[0] == 0) {
    uVar1 = plist_new_dict();
    uVar2 = plist_new_string("HandleActivationInfoWithSessionRequest");
    plist_dict_set_item(uVar1,"Command",uVar2);
    uVar2 = FUN_00020f6c(param_2);
    plist_dict_set_item(uVar1,"Value",uVar2);
    if (param_3 != 0) {
      uVar2 = plist_copy(param_3);
      plist_dict_set_item(uVar1,"ActivationResponseHeaders",uVar2);
    }
    uVar2 = FUN_00020fb0(param_1,uVar1,local_1c);
    plist_free(uVar1);
    plist_free(local_1c[0]);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
