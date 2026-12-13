// 功能：功能未能确认；可见对 plist_new_dict、plist_new_bool 的调用。
// 名称：lockdownd_pair
// 地址：0x1f410
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 lockdownd_pair(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = param_2;
  uVar1 = plist_new_dict();
  uVar2 = plist_new_bool(1);
  plist_dict_set_item(uVar1,"ExtendedPairingErrors",uVar2);
  uVar3 = FUN_0001ec60(param_1,param_2,"Pair",uVar1,0,uVar3);
  plist_free(uVar1);
  return uVar3;
}
