// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000226a0、FUN_00022854、FUN_0001ab9c、FUN_000226ee，使用字符串 "SmHandler"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000229a4
// 地址：0x229a4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_000229a4(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *local_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [56];

  FUN_000226a0(auStack_54,"SmHandler","invokeExitMethods",1);
  while (-1 < *(int *)(param_1 + 0x80)) {
    if (*(int *)*param_2 == **(int **)(*(int *)(param_1 + 0x74) + *(int *)(param_1 + 0x80) * 8))
    break;
    FUN_00022854(&local_5c);
    (**(code **)(*local_5c + 0xc))();
    iVar1 = *(int *)(param_1 + 0x80);
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x74) + iVar1 * 8) + 0x10) = 0;
    *(int *)(param_1 + 0x80) = iVar1 + -1;
    FUN_0001ab9c(auStack_58);
  }
  FUN_000226ee(auStack_54);
  return;
}
