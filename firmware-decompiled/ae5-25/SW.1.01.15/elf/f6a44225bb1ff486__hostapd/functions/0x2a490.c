// 功能：功能未能确认；函数体调用了 FUN_000337a0、FUN_0002a40a。
// 名称：FUN_0002a490
// 地址：0x2a490
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002a490(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    FUN_000337a0(2,"WPA: Add group state machine for VLAN-ID %d",param_2,param_4,param_4);
    piVar1 = (int *)FUN_0002a40a(param_1,param_2,0);
    if (piVar1 != (int *)0x0) {
      param_1 = (int *)*param_1;
      *piVar1 = *param_1;
      *param_1 = (int)piVar1;
    }
  }
  return;
}
