// 功能：功能未能确认；函数体调用了 FUN_0002a8e0、FUN_00028fb6。
// 名称：FUN_0002a080
// 地址：0x2a080
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002a080(int param_1)

{
  int iVar1;
  undefined1 auStack_94 [128];

  for (iVar1 = 0; iVar1 < *(int *)(*(int *)(param_1 + 0x1b4) + 4); iVar1 = iVar1 + 1) {
    FUN_0002a8e0(param_1 + 0x1b4);
    FUN_00028fb6(*(int *)(param_1 + 0x1b4) +
                 iVar1 * 0x1c + *(int *)(*(int *)(param_1 + 0x1b4) + 0xc));
  }
  *(undefined4 **)(param_1 + 0x1b0) = &QMapDataBase::shared_null;
  FUN_00028870(auStack_94 + 0x88);
  return;
}
