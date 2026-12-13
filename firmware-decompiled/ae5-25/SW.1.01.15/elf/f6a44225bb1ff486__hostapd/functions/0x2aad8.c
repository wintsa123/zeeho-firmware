// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 8 处的操作。
// 名称：FUN_0002aad8
// 地址：0x2aad8
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002aad8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_1;
  FUN_000337a0(2,"WPA: Start group state machine to set initial keys",param_3,param_4,param_4);
  FUN_0002a3bc(param_1,iVar2);
  *(undefined1 *)(iVar2 + 8) = 0;
  FUN_0002a3bc(param_1,iVar2);
  uVar1 = 0xffffffff;
  if (*(int *)(iVar2 + 0x44) != 3) {
    uVar1 = 0;
  }
  return uVar1;
}
