// 功能：功能未能确认；可见对 plist_new_dict、plist_new_string 的调用。
// 名称：instproxy_check_capabilities_match
// 地址：0x1a228
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int instproxy_check_capabilities_match(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 local_1c;

  if (((param_1 == 0) || (param_2 == 0)) || (param_4 == (undefined4 *)0x0)) {
    iVar3 = -1;
  }
  else {
    local_1c = 0;
    uVar1 = plist_new_dict();
    uVar2 = plist_new_string("CheckCapabilitiesMatch");
    plist_dict_set_item(uVar1,"Command",uVar2);
    if (param_3 != 0) {
      uVar2 = plist_copy(param_3);
      plist_dict_set_item(uVar1,"ClientOptions",uVar2);
    }
    uVar2 = plist_new_array();
    piVar5 = (int *)(param_2 + -4);
    while( true ) {
      piVar5 = piVar5 + 1;
      if (*piVar5 == 0) break;
      uVar4 = plist_new_string();
      plist_array_append_item(uVar2,uVar4);
    }
    plist_dict_set_item(uVar1,"Capabilities",uVar2);
    iVar3 = FUN_00019c2c(param_1,uVar1,1,&LAB_000190f8_1,&local_1c);
    if (iVar3 == 0) {
      *param_4 = local_1c;
    }
    else {
      plist_free(local_1c);
    }
    plist_free(uVar1);
  }
  return iVar3;
}
