// 功能：功能未能确认；函数体调用了 FUN_0019d484、FUN_00197ec8。
// 名称：FUN_0019da18
// 地址：0x19da18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019da18(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)FUN_0019d484();
  if (puVar1 != (undefined4 *)0x0) {
    do {
      *puVar1 = *(undefined4 *)(param_1 + 0x28);
      FUN_00197ec8(puVar1,1);
      FUN_001aa18c(*(undefined4 *)(param_1 + 0x28),puVar1,0);
      puVar1 = (undefined4 *)FUN_0019d484(param_1);
    } while (puVar1 != (undefined4 *)0x0);
  }
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 == 0) {
    return;
  }
  FUN_001a2720(iVar2,*(undefined4 *)(iVar2 + 0x70));
  FUN_001aa294(param_1 + 0x28);
  return;
}
