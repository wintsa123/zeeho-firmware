// 功能：功能未能确认；可见对 property_list_service_receive_plist 的调用。
// 名称：FUN_00018c50
// 地址：0x18c50
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int FUN_00018c50(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  if ((param_1 == (int *)0x0) || (*param_1 == 0 || param_2 == (undefined4 *)0x0)) {
    iVar1 = -1;
  }
  else {
    *param_2 = 0;
    iVar1 = property_list_service_receive_plist(*param_1);
    if (iVar1 + 5U < 6) {
      if ((iVar1 == 0) && (iVar2 = FUN_00018880(*param_2,param_3), iVar2 == 0)) {
        iVar1 = -2;
      }
    }
    else {
      iVar1 = -0x100;
    }
  }
  return iVar1;
}
