// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002a8e0、FUN_00028fb6、FUN_00028870，包含循环遍历，读写参数对象字段。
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
