// 功能：功能未能确认；可见对 plist_free 的调用。
// 名称：mobileactivation_deactivate
// 地址：0x21364
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 mobileactivation_deactivate(int param_1)

{
  undefined4 uVar1;
  undefined4 local_c;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    local_c = 0;
    uVar1 = FUN_00021058(param_1,"DeactivateRequest",0,&local_c);
    plist_free(local_c);
  }
  return uVar1;
}
