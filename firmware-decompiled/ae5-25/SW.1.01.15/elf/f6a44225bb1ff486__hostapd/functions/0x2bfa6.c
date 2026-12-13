// 功能：功能未能确认；函数体调用了 FUN_0002a490、FUN_000337a0。
// 名称：FUN_0002bfa6
// 地址：0x2bfa6
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bfa6(int *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;

  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    for (piVar2 = (int *)*param_1; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if (piVar2[1] == param_2) goto LAB_0002bfce;
    }
    piVar2 = (int *)FUN_0002a490(param_1,param_2);
    if (piVar2 == (int *)0x0) {
      uVar1 = 0xffffffff;
    }
    else {
LAB_0002bfce:
      FUN_000337a0(2,"WPA: Ensure group state machine running for VLAN ID %d",param_2);
      if (piVar2 != (int *)*param_1) {
        *(int *)((int)piVar2 + 0x15c) = *(int *)((int)piVar2 + 0x15c) + 1;
      }
      uVar1 = 0xffffffff;
      if (*(int *)((int)piVar2 + 0x44) != 3) {
        uVar1 = 0;
      }
      *(int *)((int)piVar2 + 0x160) = *(int *)((int)piVar2 + 0x160) + 1;
    }
  }
  return uVar1;
}
