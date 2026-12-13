// 功能：功能未能确认；函数体调用了 FUN_000170cc、FUN_00012d9e。
// 名称：FUN_000132ac
// 地址：0x132ac
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 FUN_000132ac(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_40 [8];
  undefined **local_38 [2];
  undefined4 local_30;
  undefined1 local_28;
  undefined1 auStack_24 [12];

  FUN_000170cc(local_38);
  local_30 = param_2;
  local_28 = param_3;
  (**(code **)(**(int **)(param_1 + 8) + 8))(auStack_40,*(int **)(param_1 + 8),local_38);
  FUN_00012d9e(auStack_40);
  local_38[0] = &PTR_FUN_00015e1c_1_0002c4d0;
  FUN_00012d8e(auStack_24);
  return 0;
}
