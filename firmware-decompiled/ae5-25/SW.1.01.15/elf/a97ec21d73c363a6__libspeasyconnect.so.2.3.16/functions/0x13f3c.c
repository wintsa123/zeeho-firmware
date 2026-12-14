// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018470、FUN_00013ee2、speasyconnect::atomic::add、FUN_00012d9e、FUN_00012d8e，操作全局量 PTR_FUN_000187cc_1_0002c898，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013f3c
// 地址：0x13f3c
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 FUN_00013f3c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [8];
  undefined **local_28;
  undefined1 auStack_24 [16];

  FUN_00018470(&local_28);
  FUN_00013ee2(param_1 + 4);
  iVar1 = *param_2;
  iVar2 = param_2[1];
  *(int *)(param_1 + 4) = iVar1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar1 != 0) {
    speasyconnect::atomic::add((int *)(iVar1 + 4),1);
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 8))(auStack_30,*(int **)(param_1 + 0x10),&local_28);
  FUN_00012d9e(auStack_30);
  local_28 = &PTR_FUN_000187cc_1_0002c898;
  FUN_00012d8e(auStack_24);
  return 0;
}
