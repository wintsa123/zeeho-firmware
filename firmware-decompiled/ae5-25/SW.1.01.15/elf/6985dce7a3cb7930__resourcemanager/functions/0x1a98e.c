// 功能：功能未能确认；函数体调用了 FUN_0001a704。
// 名称：FUN_0001a98e
// 地址：0x1a98e
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

uint FUN_0001a98e(int param_1)

{
  uint uVar1;
  undefined1 auStack_20 [12];
  uint local_14;

  uVar1 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0001a704(auStack_20,param_1,param_1 + 8);
    uVar1 = local_14 & ~((int)local_14 >> 0x1f);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0001a704(auStack_20,param_1,param_1 + 0x14);
    if ((int)uVar1 < (int)local_14) {
      uVar1 = local_14;
    }
  }
  return uVar1;
}
