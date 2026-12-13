// 功能：功能未能确认；可见将 1 写入 param_2 偏移 200 处的操作。
// 名称：FUN_000a6f1e
// 地址：0xa6f1e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a6f1e(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  FUN_000204c8(2,"WPA: group state machine entering state SETKEYSDONE (VLAN-ID %d)",
               *(undefined4 *)(param_2 + 4),param_4,param_4);
  *(undefined1 *)(param_2 + 200) = 1;
  *(undefined4 *)(param_2 + 0x44) = 2;
  iVar1 = FUN_000a66f8(param_1,param_2);
  if (iVar1 < 0) {
    FUN_000204c8(2,"WPA: group state machine entering state FATAL_FAILURE");
    *(undefined1 *)(param_2 + 200) = 1;
    *(undefined4 *)(param_2 + 0x44) = 3;
    FUN_000a6f0c(param_1,&LAB_000a6904_1,param_2);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
