// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x98 处的操作。
// 名称：FUN_0004b5d4
// 地址：0x4b5d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004b5d4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_0004b308();
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x98) = 0;
  *(undefined4 *)(iVar1 + 0x9c) = 0;
  FUN_000257a0(&LAB_0004893c_1,param_1,0,iVar1,param_4);
  FUN_000257a0(0x51de5,param_1,0);
  if (*(int *)(*param_1 + 0x60) != 0) {
    FUN_00055594();
  }
  if (param_1[0x5c] == 0x5096d) {
    FUN_000204c8(2,"P2P: Do not consider the scan results after stop_find");
    param_1[0x5c] = 0x51f95;
  }
  return;
}
