// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x4a4 处的操作。
// 名称：FUN_000433a0
// 地址：0x433a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000433a0(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_1 != 0) {
    free(*(void **)(param_1 + 0x4a4));
    if ((param_2 == 0) || (param_3 == 0)) {
      FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,"RSN: clearing own RSNXE");
      *(undefined4 *)(param_1 + 0x4a4) = 0;
      *(undefined4 *)(param_1 + 0x4a8) = 0;
      return 0;
    }
    FUN_00020888(2,"RSN: set own RSNXE",param_2,param_3);
    iVar1 = FUN_00025314(param_2,param_3);
    *(int *)(param_1 + 0x4a4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x4a8) = param_3;
      return 0;
    }
  }
  return 0xffffffff;
}
