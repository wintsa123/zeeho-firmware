// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_00079a9c。
// 名称：FUN_00079b30
// 地址：0x79b30
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00079b30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 4) == 0) {
    if (*(int *)(param_1 + 8) == 0) {
      return 0;
    }
    FUN_000204c8(2,"WPS: PIN is set - cancelling it",param_3,param_4,param_4);
    FUN_00079a9c(param_1);
    FUN_000797b8(param_1,0,0);
  }
  else {
    FUN_000204c8(2,"WPS: PBC is set - cancelling it",param_3,param_4,param_4);
    FUN_0007986c(param_1,0);
    FUN_000257a0(0x7986d,param_1,0);
  }
  return 1;
}
