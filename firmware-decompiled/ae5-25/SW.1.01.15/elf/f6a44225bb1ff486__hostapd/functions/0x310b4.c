// 功能：功能未能确认；函数体调用了 FUN_00031010。
// 名称：FUN_000310b4
// 地址：0x310b4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000310b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar2 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x24); uVar3 = uVar3 + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x28) + uVar3 * 4);
    if (((*(int *)(iVar1 + 0x5a0) != 0) && ((int)((uint)*(byte *)(iVar1 + 0x10) << 0x1f) < 0)) &&
       (iVar1 = FUN_00031010(), iVar1 < 0)) {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
