// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_000208cc。
// 名称：FUN_0004aeae
// 地址：0x4aeae
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004aeae(int param_1,int param_2)

{
  undefined4 uVar1;

  *(byte *)(param_1 + 0xc49) = *(byte *)(param_1 + 0xc49) & 0xef;
  FUN_000204c8(2,
               "P2P: Start WPS Enrollee for peer %02x:%02x:%02x:%02x:%02x:%02x dev_addr %02x:%02x:%02x:%02x:%02x:%02x wps_method %d"
               ,*(undefined1 *)(param_2 + 0xb2),*(undefined1 *)(param_2 + 0xb3),
               *(undefined1 *)(param_2 + 0xb4),*(undefined1 *)(param_2 + 0xb5),
               *(undefined1 *)(param_2 + 0xb6),*(undefined1 *)(param_2 + 0xb7),
               *(undefined1 *)(param_2 + 0xac),*(undefined1 *)(param_2 + 0xad),
               *(undefined1 *)(param_2 + 0xae),*(undefined1 *)(param_2 + 0xaf),
               *(undefined1 *)(param_2 + 0xb0),*(undefined1 *)(param_2 + 0xb1),
               *(undefined4 *)(param_2 + 0xb8));
  FUN_000208cc(2,"P2P: Start WPS Enrollee for SSID",param_2 + 0x24,*(undefined4 *)(param_2 + 0x44));
  FUN_00085f74(param_1);
  FUN_0004ae80(param_1 + 0xac8,param_2);
  if (*(int *)(param_2 + 0xb8) == 3) {
    FUN_0007235a(param_1,param_2 + 0xb2,1,0);
    return;
  }
  if (*(int *)(param_1 + 0xb60) == 5) {
    uVar1 = 8;
  }
  else if (*(int *)(param_1 + 0xb60) == 2) {
    uVar1 = 5;
  }
  else {
    uVar1 = 0;
  }
  FUN_00072484(param_1,param_2 + 0xb2,param_1 + 0xb54,1,uVar1);
  return;
}
