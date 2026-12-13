// 功能：功能未能确认；可见对 free 的调用。
// 名称：mobilesync_client_free
// 地址：0x1d9dc
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int mobilesync_client_free
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -1;
  }
  else {
    FUN_00018b1c(*param_1,"All done, thanks for the memories",param_3,param_4,param_4);
    iVar1 = FUN_00018940(*param_1);
    if (6 < iVar1 + 6U) {
      iVar1 = -0x100;
    }
    free(param_1);
  }
  return iVar1;
}
