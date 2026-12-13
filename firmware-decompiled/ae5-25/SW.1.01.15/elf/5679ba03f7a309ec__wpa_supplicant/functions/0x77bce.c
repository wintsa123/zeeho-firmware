// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_00077bbc。
// 名称：FUN_00077bce
// 地址：0x77bce
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00077bce(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  if (*(int *)(param_1 + 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 4;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    uVar1 = *(uint *)(param_1 + 0x50);
    if (-1 < (int)uVar1) {
      uVar2 = uVar1 & 0xffff;
    }
    FUN_000204c8(2,"WPS:  * Device Password ID (%d)",uVar2,uVar1,param_4);
    FUN_00077bbc(param_2,0x1012);
    FUN_00077bbc(param_2,2);
    FUN_00077bbc(param_2,uVar2);
  }
  return 0;
}
