// 功能：功能未能确认；函数体调用了 FUN_000b3ec4、FUN_000ebfbc。
// 名称：FUN_00074788
// 地址：0x74788
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00074788(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  iVar1 = FUN_000b3ec4(&local_14);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_000ebfbc(local_14,10000000);
    iVar1 = FUN_00074714(extraout_r1);
    uVar2 = 0;
    *param_1 = extraout_r1 * 10 + iVar1;
  }
  return uVar2;
}
