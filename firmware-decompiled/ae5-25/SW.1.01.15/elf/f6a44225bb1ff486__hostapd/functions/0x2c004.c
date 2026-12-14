// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、FUN_00029d0c，使用字符串 "WPA: Try stopping group state machine for VLA…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002c004
// 地址：0x2c004
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c004(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    for (piVar1 = (int *)*param_1; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
      if (piVar1[1] == param_2) {
        FUN_000337a0(2,"WPA: Try stopping group state machine for VLAN ID %d",param_2);
        if (piVar1[0x58] != 0) {
          piVar1[0x58] = piVar1[0x58] + -1;
          if ((uint)piVar1[0x57] < 2) {
            uVar2 = 0xffffffff;
            if (piVar1[0x11] != 3) {
              uVar2 = 0;
            }
          }
          else {
            uVar2 = 0xfffffffe;
            FUN_000337a0(2,
                         "WPA: Cannot stop group state machine for VLAN ID %d as references are still hold"
                         ,param_2);
          }
          FUN_00029d0c(*param_1,piVar1);
          return uVar2;
        }
        FUN_000337a0(5,
                     "WPA: wpa_auth_release_group called more often than wpa_auth_ensure_group for VLAN ID %d, skipping."
                     ,param_2);
        break;
      }
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
