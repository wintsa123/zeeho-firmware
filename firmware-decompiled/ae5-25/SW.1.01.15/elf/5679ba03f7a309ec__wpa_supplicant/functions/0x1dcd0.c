// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_0001fc60。
// 名称：FUN_0001dcd0
// 地址：0x1dcd0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001dcd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 8); uVar3 = uVar3 + 1) {
    iVar2 = *(int *)(*(int *)(param_1 + 4) + uVar3 * 4);
    FUN_000204c8(2,"Priority group %d",*(undefined4 *)(iVar2 + 0xc),*(int *)(param_1 + 4),param_4);
    do {
      uVar4 = *(undefined4 *)(iVar2 + 8);
      uVar1 = FUN_0001fc60(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14));
      FUN_000204c8(2,"   id=%d ssid=\'%s\'",uVar4,uVar1,param_4);
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != 0);
  }
  return;
}
