// 功能：功能未能确认；函数体调用了 FUN_000157ec、FUN_00012d9e。
// 名称：FUN_000130d4
// 地址：0x130d4
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 FUN_000130d4(int param_1)

{
  undefined1 auStack_28 [8];
  undefined **local_20;
  undefined1 auStack_1c [12];

  FUN_000157ec(&local_20);
  (**(code **)(**(int **)(param_1 + 8) + 8))(auStack_28,*(int **)(param_1 + 8),&local_20);
  FUN_00012d9e(auStack_28);
  local_20 = &PTR_FUN_00015a5c_1_0002c7f0;
  FUN_00012d8e(auStack_1c);
  return 0;
}
