// 功能：功能未能确认；可见对 free 的调用。
// 名称：afc_get_device_info
// 地址：0x1b624
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int afc_get_device_info(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 local_20;
  void *local_1c [2];

  local_20 = 0;
  local_1c[0] = (void *)0x0;
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    iVar1 = 7;
  }
  else {
    FUN_0001aee0();
    iVar1 = FUN_0001af10(param_1,extraout_r1,0xb,0,0,0,0,0,&local_20);
    if (iVar1 == 0) {
      iVar1 = FUN_0001b044(param_1,local_1c,&local_20);
      if (iVar1 == 0) {
        uVar2 = FUN_0001b41c(local_1c[0],local_20);
        if (local_1c[0] != (void *)0x0) {
          free(local_1c[0]);
        }
        FUN_0001b3ec(param_1);
        *param_2 = uVar2;
      }
      else {
        if (local_1c[0] != (void *)0x0) {
          free(local_1c[0]);
        }
        FUN_0001b3ec(param_1);
      }
    }
    else {
      iVar1 = 0x20;
      FUN_0001b3ec(param_1);
    }
  }
  return iVar1;
}
