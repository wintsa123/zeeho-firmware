// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x268 处的操作。
// 名称：FUN_0006668c
// 地址：0x6668c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0006668c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;
  undefined8 uVar3;

  uVar3 = FUN_00066592();
  iVar1 = (int)uVar3;
  if ((int)((ulonglong)uVar3 >> 0x20) == 0) {
    bVar2 = 2;
  }
  else {
    bVar2 = 6;
  }
  *(byte *)(iVar1 + 0xd18) = bVar2 | *(byte *)(iVar1 + 0xd18) & 0x91;
  FUN_00020a34(iVar1,2,"Interworking: Start scan for network selection");
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined1 **)(param_1 + 0x170) = &LAB_00066558_1;
  *(undefined4 *)(param_1 + 0x224) = 2;
  free(*(void **)(param_1 + 0x254));
  *(undefined4 *)(param_1 + 0x254) = param_3;
  *(undefined4 *)(param_1 + 0xcf0) = 0;
  *(undefined4 *)(param_1 + 0xcf4) = 0;
  FUN_000d5814(param_1,0,0);
  return 0;
}
