// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_0009dff2
// 地址：0x9dff2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0009dff2(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;

  FUN_00020a34(*(undefined4 *)(**(int **)(param_1 + 0x28) + 0x528),3,
               "DFS-CAC-COMPLETED success=%d freq=%d ht_enabled=%d chan_offset=%d chan_width=%d cf1=%d cf2=%d"
               ,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (param_2 != 0) {
    if ((*(uint *)(param_1 + 0x438) & 4) == 0) {
      FUN_0009d848(param_1,param_3,param_6,param_7,param_8,0x300);
      if (*(int *)(param_1 + 0x20) == 6) {
        return 0;
      }
      iVar1 = FUN_0009dfc8(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_000884d8(param_1,0);
    }
    else if (*(int *)(param_1 + 0x20) != 6) {
      FUN_000884d8(param_1,0);
      return 0;
    }
    *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfd;
  }
  return 0;
}
