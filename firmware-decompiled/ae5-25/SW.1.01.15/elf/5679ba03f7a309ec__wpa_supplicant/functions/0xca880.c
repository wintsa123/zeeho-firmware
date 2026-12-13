// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_000257a0。
// 名称：FUN_000ca880
// 地址：0xca880
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ca880(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x20) != iVar2 + 0x20) {
    bVar1 = *(byte *)(param_1 + 0xd82) & 0x10;
    if ((*(byte *)(param_1 + 0xd82) & 0x10) != 0) {
      FUN_000204c8(2,"External radio work in progress - delay start of pending item");
      return;
    }
    FUN_000257a0(0xca955,iVar2,bVar1,iVar2 + 0x20,param_1,param_2,param_3);
    FUN_000256e6(bVar1,bVar1,0xca955,iVar2,bVar1);
  }
  return;
}
