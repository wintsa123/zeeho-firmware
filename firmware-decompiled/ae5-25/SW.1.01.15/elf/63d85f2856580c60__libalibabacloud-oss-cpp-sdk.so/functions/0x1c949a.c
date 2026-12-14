// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c72da、FUN_001c50ec、FUN_001c521a、FUN_001c6eea、FUN_001c6f28，操作全局量 LAB_001c950a，根据条件分支处理，包含循环遍历。
// 名称：FUN_001c949a
// 地址：0x1c949a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c949a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [4];
  undefined4 local_14;
  undefined1 auStack_10 [4];
  undefined4 local_c;

  local_24 = param_3;
  local_20 = param_2;
  local_1c = param_1;
  local_14 = FUN_001c72da(param_1);
  FUN_001c50ec(auStack_18,&local_14);
  iVar1 = FUN_001c521a(&local_20,auStack_18);
  if (iVar1 != 0) {
    local_c = FUN_001c6eea(local_1c);
    FUN_001c50ec(auStack_10,&local_c);
    iVar1 = FUN_001c521a(&local_24,auStack_10);
    if (iVar1 != 0) {
      bVar3 = true;
      goto LAB_001c950a;
    }
  }
  bVar3 = false;
LAB_001c950a:
  if (bVar3) {
    FUN_001c6f28(local_1c);
  }
  else {
    while (iVar1 = FUN_001c54b2(&local_20,&local_24), iVar1 != 0) {
      uVar2 = FUN_001cb672(&local_20,0);
      FUN_001c98f0(local_1c,uVar2);
    }
  }
  return;
}
