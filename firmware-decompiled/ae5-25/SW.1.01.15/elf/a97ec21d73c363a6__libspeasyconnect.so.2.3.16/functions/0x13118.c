// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015844、FUN_00012d9e、FUN_00012d8e，操作全局量 PTR_FUN_00015a2c_1_0002c5f0，读写参数对象字段，返回处理结果。
// 名称：FUN_00013118
// 地址：0x13118
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 FUN_00013118(int param_1)

{
  undefined1 auStack_28 [8];
  undefined **local_20;
  undefined1 auStack_1c [12];

  FUN_00015844(&local_20);
  (**(code **)(**(int **)(param_1 + 8) + 8))(auStack_28,*(int **)(param_1 + 8),&local_20);
  FUN_00012d9e(auStack_28);
  local_20 = &PTR_FUN_00015a2c_1_0002c5f0;
  FUN_00012d8e(auStack_1c);
  return 0;
}
