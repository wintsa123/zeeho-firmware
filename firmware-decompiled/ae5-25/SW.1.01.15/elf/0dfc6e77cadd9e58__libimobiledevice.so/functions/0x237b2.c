// 功能：功能未能确认；可见对 property_list_service_receive_plist 的调用。
// 名称：restored_receive
// 地址：0x237b2
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 restored_receive(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_1 == (undefined4 *)0x0) || (param_2 == (int *)0x0)) || (*param_2 != 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = property_list_service_receive_plist(*param_1);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0xffffff00;
    }
    if (*param_2 == 0) {
      uVar2 = 0xfffffffd;
    }
  }
  return uVar2;
}
