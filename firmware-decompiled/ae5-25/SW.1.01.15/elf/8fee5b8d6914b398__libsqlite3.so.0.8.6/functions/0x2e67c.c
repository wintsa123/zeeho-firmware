// 功能：功能未能确认；函数体调用了 FUN_0002b920。
// 名称：FUN_0002e67c
// 地址：0x2e67c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2（旧版）

undefined4 FUN_0002e67c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  if (*(int *)(param_1 + 0x13c) % 5 == 0) {
    iVar1 = (*(int *)(param_1 + 0x13c) + 5) * 4;
    iVar1 = FUN_0002b920(param_1,*(undefined4 *)(param_1 + 0x154),iVar1,iVar1 >> 0x1f,param_4);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)(iVar1 + *(int *)(param_1 + 0x13c) * 4);
      *puVar2 = 0;
      puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar2[3] = 0;
      puVar2[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(int *)(param_1 + 0x154) = iVar1;
      return 0;
    }
    uVar3 = 7;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
