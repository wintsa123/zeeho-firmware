// 功能：实现 lockdownd_activate：处理相关业务逻辑；调用 plist_new_dict、FUN_0001e19c、plist_new_string、plist_dict_set_item、plist_copy，使用字符串 "Activate"，根据条件分支处理，读写参数对象字段。
// 名称：lockdownd_activate
// 地址：0x1f9c4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int lockdownd_activate(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int local_1c;
  undefined4 uStack_18;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 8) == 0) {
      return -9;
    }
    if (param_2 != 0) {
      local_1c = param_2;
      uStack_18 = param_3;
      local_1c = plist_new_dict();
      FUN_0001e19c(local_1c,*(undefined4 *)(param_1 + 0x10));
      iVar2 = local_1c;
      uVar1 = plist_new_string("Activate");
      plist_dict_set_item(iVar2,"Request",uVar1);
      iVar2 = local_1c;
      uVar1 = plist_copy(param_2);
      plist_dict_set_item(iVar2,"ActivationRecord",uVar1);
      lockdownd_send(param_1,local_1c);
      plist_free(local_1c);
      local_1c = 0;
      lockdownd_receive(param_1,&local_1c);
      if (local_1c == 0) {
        debug_info_real("lockdownd_activate","src/lockdown.c",0x573,"LOCKDOWN_E_PLIST_ERROR");
        return -3;
      }
      iVar2 = FUN_0001e4cc(local_1c,"Activate");
      if (iVar2 == 0) {
        debug_info_real("lockdownd_activate","src/lockdown.c",0x579,"success");
      }
      plist_free(local_1c);
      return iVar2;
    }
  }
  return -1;
}
