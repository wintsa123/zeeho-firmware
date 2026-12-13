// 功能：功能未能确认；函数体调用了 FUN_00020a34、FUN_0009d848。
// 名称：FUN_0009e4d4
// 地址：0x9e4d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0009e4d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  FUN_00020a34(*(undefined4 *)(**(int **)(param_1 + 0x28) + 0x528),3,
               "DFS-NOP-FINISHED freq=%d ht_enabled=%d chan_offset=%d chan_width=%d cf1=%d cf2=%d",
               param_2,param_3,param_4,param_5,param_6,param_7);
  if ((*(uint *)(param_1 + 0x438) & 4) == 0) {
    FUN_0009d848(param_1,param_2,param_5,param_6,param_7,0x100);
    if ((*(int *)(param_1 + 0x20) == 5) && (-1 < (int)((uint)*(byte *)(param_1 + 0x2c) << 0x1e))) {
      FUN_0009dd94(param_1);
    }
  }
  return 0;
}
