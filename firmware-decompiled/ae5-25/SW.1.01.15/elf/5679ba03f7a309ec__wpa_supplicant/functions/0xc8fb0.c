// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_000c8fb0
// 地址：0xc8fb0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c8fb0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_3 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_3 + 4);
    uVar1 = *(undefined4 *)(param_3 + 8);
  }
  FUN_00020888(param_1,param_2,uVar1,uVar2);
  return;
}
