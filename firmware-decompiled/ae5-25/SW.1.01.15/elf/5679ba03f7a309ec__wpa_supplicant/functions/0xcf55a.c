// 功能：功能未能确认；函数体调用了 FUN_00020888、FUN_000204c8。
// 名称：FUN_000cf55a
// 地址：0xcf55a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000cf55a(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  code *pcVar2;

  FUN_00020888(2,"Interworking: QoS Map Set",param_2,param_3);
  pcVar2 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x15c);
  if (pcVar2 == (code *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x128),param_2,param_3 & 0xff);
    if (iVar1 == 0) {
      return 0;
    }
  }
  FUN_000204c8(2,"Interworking: Failed to configure QoS Map Set to the driver");
  return iVar1;
}
