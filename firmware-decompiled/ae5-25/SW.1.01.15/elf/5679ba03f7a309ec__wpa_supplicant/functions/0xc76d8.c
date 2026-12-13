// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000c76d8
// 地址：0xc76d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c76d8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 4);
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  FUN_00020888(1,"Pending TX frame",uVar1,uVar2);
  return;
}
