// 功能：功能未能确认；函数体调用了 FUN_00016edc、FUN_00012d9e。
// 名称：FUN_000131cc
// 地址：0x131cc
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 FUN_000131cc(int param_1,undefined4 param_2)

{
  undefined1 auStack_38 [8];
  undefined **local_30 [2];
  undefined4 local_28;
  undefined1 auStack_24 [16];

  FUN_00016edc(local_30);
  local_28 = param_2;
  (**(code **)(**(int **)(param_1 + 8) + 8))(auStack_38,*(int **)(param_1 + 8),local_30);
  FUN_00012d9e(auStack_38);
  local_30[0] = &PTR_FUN_00015d5c_1_0002c6f0;
  FUN_00012d8e(auStack_24);
  return 0;
}
