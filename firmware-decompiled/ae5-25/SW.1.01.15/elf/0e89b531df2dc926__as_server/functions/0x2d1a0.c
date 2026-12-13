// 功能：功能未能确认；函数体调用了 FUN_0003a7c0。
// 名称：FUN_0002d1a0
// 地址：0x2d1a0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d1a0(int param_1,undefined4 param_2)

{
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",&DAT_0003cff4,
               0x332,"percent:%d\n",param_2);
  (**(code **)(**(int **)(param_1 + 0x10) + 0x70))(*(int **)(param_1 + 0x10),param_2);
  (**(code **)(**(int **)(param_1 + 0x18) + 0x70))(*(int **)(param_1 + 0x18),param_2);
  (**(code **)(**(int **)(param_1 + 0x14) + 0x70))(*(int **)(param_1 + 0x14),param_2);
  return 0;
}
