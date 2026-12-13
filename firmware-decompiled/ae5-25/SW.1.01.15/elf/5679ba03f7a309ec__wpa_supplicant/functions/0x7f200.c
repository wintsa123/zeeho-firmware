// 功能：功能未能确认；函数体调用了 FUN_0007ef92、FUN_0007f1c4。
// 名称：FUN_0007f200
// 地址：0x7f200
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007f200(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = FUN_0007ef92(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = FUN_0007f1c4(param_1);
  FUN_000204c8(2,"\tMI: %s  MN: %d  SCI: %s",uVar1,uVar3,uVar2,param_2);
  return;
}
