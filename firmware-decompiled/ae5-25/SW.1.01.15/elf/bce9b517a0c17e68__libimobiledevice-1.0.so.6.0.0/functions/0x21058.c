// 功能：功能未能确认；可见对 plist_new_dict、plist_new_string 的调用。
// 名称：FUN_00021058
// 地址：0x21058
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00021058(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *param_4 = 0;
    uVar1 = plist_new_dict();
    uVar2 = plist_new_string(param_2);
    plist_dict_set_item(uVar1,"Command",uVar2);
    if (param_3 != 0) {
      uVar2 = plist_copy(param_3);
      plist_dict_set_item(uVar1,"Value",uVar2);
    }
    uVar2 = FUN_00020fb0(param_1,uVar1,param_4);
    plist_free(uVar1);
  }
  return uVar2;
}
