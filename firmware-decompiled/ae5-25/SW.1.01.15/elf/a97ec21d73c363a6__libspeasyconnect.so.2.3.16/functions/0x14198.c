// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001852c、FUN_00012d9e、FUN_00012d8e，操作全局量 PTR_FUN_0001879c_1_0002cab8，读写参数对象字段，返回处理结果。
// 名称：FUN_00014198
// 地址：0x14198
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 FUN_00014198(int param_1)

{
  undefined1 auStack_28 [8];
  undefined **local_20;
  undefined1 auStack_1c [12];

  FUN_0001852c(&local_20);
  (**(code **)(**(int **)(param_1 + 0x10) + 8))(auStack_28,*(int **)(param_1 + 0x10),&local_20);
  FUN_00012d9e(auStack_28);
  local_20 = &PTR_FUN_0001879c_1_0002cab8;
  FUN_00012d8e(auStack_1c);
  return 0;
}
