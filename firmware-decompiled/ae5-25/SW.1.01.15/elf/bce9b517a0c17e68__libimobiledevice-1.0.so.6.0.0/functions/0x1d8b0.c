// 功能：功能未能确认；可见对 plist_new_dict、plist_new_string 的调用。
// 名称：screenshotr_take_screenshot
// 地址：0x1d8b0
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

char * screenshotr_take_screenshot(int *param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *local_20;
  char *local_1c;

  if ((param_1 == (int *)0x0) || (param_2 == 0 || *param_1 == 0)) {
    pcVar1 = (char *)0xffffffff;
  }
  else {
    pcVar1 = (char *)plist_new_dict();
    local_20 = pcVar1;
    uVar2 = plist_new_string("ScreenShotRequest");
    plist_dict_set_item(pcVar1,"MessageType",uVar2);
    pcVar1 = (char *)FUN_00018be8(*param_1,local_20);
    if (pcVar1 + 6 < (char *)0x7) {
      plist_free(local_20);
      if (pcVar1 == (char *)0x0) {
        local_20 = pcVar1;
        pcVar1 = (char *)FUN_00018c9c(*param_1,&local_20);
        if (pcVar1 + 6 < (char *)0x7) {
          if (pcVar1 == (char *)0x0) {
            if (local_20 == (char *)0x0) {
              return (char *)0xfffffffe;
            }
            uVar2 = plist_dict_get_item(local_20,"MessageType");
            local_1c = pcVar1;
            plist_get_string_val(uVar2,&local_1c);
            if ((((local_1c == (char *)0x0) ||
                 (iVar3 = strcmp(local_1c,"ScreenShotReply"), iVar3 != 0)) ||
                (iVar3 = plist_dict_get_item(local_20,"ScreenShotData"), iVar3 == 0)) ||
               (iVar4 = plist_get_node_type(), iVar4 != 7)) {
              pcVar1 = (char *)0xfffffffe;
            }
            else {
              plist_get_data_val(iVar3,param_2,param_3);
              pcVar1 = (char *)0x0;
            }
          }
        }
        else {
          pcVar1 = (char *)0xffffff00;
        }
        if (local_20 != (char *)0x0) {
          plist_free();
          return pcVar1;
        }
      }
    }
    else {
      pcVar1 = (char *)0xffffff00;
      plist_free(local_20);
    }
  }
  return pcVar1;
}
