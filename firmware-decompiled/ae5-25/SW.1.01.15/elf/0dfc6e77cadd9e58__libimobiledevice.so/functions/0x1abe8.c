// 功能：功能未能确认；可见对 plist_new_dict、plist_new_string 的调用。
// 名称：diagnostics_relay_restart
// 地址：0x1abe8
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 diagnostics_relay_restart(int param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcStack_1c;
  int iStack_18;

  pcStack_1c = "Restart";
  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iStack_18 = param_2;
    pcVar1 = (char *)plist_new_dict();
    pcStack_1c = pcVar1;
    uVar2 = plist_new_string("Restart");
    plist_dict_set_item(pcVar1,"Request",uVar2);
    pcVar1 = pcStack_1c;
    if (param_2 << 0x1e < 0) {
      uVar2 = plist_new_bool(1);
      plist_dict_set_item(pcVar1,"WaitForDisconnect",uVar2);
    }
    pcVar1 = pcStack_1c;
    if (param_2 << 0x1d < 0) {
      uVar2 = plist_new_bool(1);
      plist_dict_set_item(pcVar1,"DisplayPass",uVar2);
    }
    pcVar1 = pcStack_1c;
    if (param_2 << 0x1c < 0) {
      uVar2 = plist_new_bool(1);
      plist_dict_set_item(pcVar1,"DisplayFail",uVar2);
    }
    FUN_0001a8d8(param_1,pcStack_1c);
    plist_free(pcStack_1c);
    pcStack_1c = (char *)0x0;
    FUN_0001a994(param_1,&pcStack_1c);
    if (pcStack_1c == (char *)0x0) {
      uVar2 = 0xfffffffe;
    }
    else {
      iVar3 = FUN_0001a8f4();
      uVar2 = 0;
      if (iVar3 != 0) {
        if (iVar3 == 2) {
          uVar2 = 0xfffffffc;
        }
        else {
          uVar2 = 0xffffff00;
        }
      }
      plist_free(pcStack_1c);
    }
  }
  return uVar2;
}
