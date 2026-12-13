// 功能：功能未能确认；可见对 property_list_service_receive_plist 的调用。
// 名称：lockdownd_receive
// 地址：0x1e638
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int lockdownd_receive(undefined4 *param_1,int *param_2)

{
  int iVar1;

  if (((param_1 == (undefined4 *)0x0) || (param_2 == (int *)0x0)) || (*param_2 != 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = property_list_service_receive_plist(*param_1);
    if (iVar1 + 5U < 6) {
      iVar1 = (int)(char)(&DAT_00027314)[iVar1];
    }
    else {
      iVar1 = -0x100;
    }
  }
  return iVar1;
}
