// 功能：实现 lockdownd_enter_recovery：处理相关业务逻辑；调用 plist_new_dict、FUN_0001e19c、plist_new_string、plist_dict_set_item、debug_info_real，使用字符串 "EnterRecovery"，根据条件分支处理，读写参数对象字段。
// 名称：lockdownd_enter_recovery
// 地址：0x1f4a0
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int lockdownd_enter_recovery(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_1c;
  undefined4 uStack_18;

  if (param_1 == 0) {
    iVar3 = -1;
  }
  else {
    iVar3 = param_1;
    local_1c = param_2;
    uStack_18 = param_3;
    local_1c = plist_new_dict();
    FUN_0001e19c(local_1c,*(undefined4 *)(param_1 + 0x10));
    uVar1 = local_1c;
    uVar2 = plist_new_string("EnterRecovery");
    plist_dict_set_item(uVar1,"Request",uVar2);
    debug_info_real("lockdownd_enter_recovery","src/lockdown.c",0x431,
                    "telling device to enter recovery mode",iVar3);
    lockdownd_send(param_1,local_1c);
    plist_free(local_1c);
    local_1c = 0;
    lockdownd_receive(param_1,&local_1c);
    iVar3 = FUN_0001e4cc(local_1c,"EnterRecovery");
    if (iVar3 == 0) {
      debug_info_real("lockdownd_enter_recovery","src/lockdown.c",0x43b,"success");
    }
    plist_free(local_1c);
  }
  return iVar3;
}
