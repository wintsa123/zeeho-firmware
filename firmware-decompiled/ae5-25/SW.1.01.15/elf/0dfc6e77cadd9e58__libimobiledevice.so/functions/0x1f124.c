// 功能：实现 lockdownd_set_value：设置、写入或发送数据；调用 plist_new_dict、FUN_0001e19c、plist_new_string、plist_dict_set_item、lockdownd_send，使用字符串 "Domain"，根据条件分支处理，读写参数对象字段。
// 名称：lockdownd_set_value
// 地址：0x1f124
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int lockdownd_set_value(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_1c;

  if ((param_1 == 0) || (param_4 == 0)) {
    iVar3 = -1;
  }
  else {
    local_1c = 0;
    local_1c = plist_new_dict();
    FUN_0001e19c(local_1c,*(undefined4 *)(param_1 + 0x10));
    uVar1 = local_1c;
    if (param_2 != 0) {
      uVar2 = plist_new_string(param_2);
      plist_dict_set_item(uVar1,"Domain",uVar2);
    }
    uVar1 = local_1c;
    if (param_3 != 0) {
      uVar2 = plist_new_string(param_3);
      plist_dict_set_item(uVar1,"Key",uVar2);
    }
    uVar1 = local_1c;
    uVar2 = plist_new_string("SetValue");
    plist_dict_set_item(uVar1,"Request",uVar2);
    plist_dict_set_item(local_1c,"Value",param_4);
    iVar3 = lockdownd_send(param_1,local_1c);
    plist_free(local_1c);
    local_1c = 0;
    if ((iVar3 == 0) && (iVar3 = lockdownd_receive(param_1,&local_1c), iVar3 == 0)) {
      iVar3 = FUN_0001e4cc(local_1c,"SetValue");
      if (iVar3 == 0) {
        debug_info_real("lockdownd_set_value","src/lockdown.c",0x213,"success");
      }
      plist_free(local_1c);
    }
  }
  return iVar3;
}
