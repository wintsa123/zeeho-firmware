// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000409e8、FUN_00038ccc，根据条件分支处理，返回处理结果。
// 名称：FUN_00038f20
// 地址：0x38f20
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_00038f20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_ac;
  undefined1 auStack_a8 [128];
  undefined1 auStack_28 [16];
  undefined4 local_18;
  undefined1 local_14;

  local_ac = param_1;
  iVar1 = FUN_000409e8(param_1,auStack_a8,auStack_28,4);
  local_14 = (undefined1)iVar1;
  if (iVar1 != 0) {
    local_18 = param_2;
    FUN_00038ccc(&local_ac,param_3);
  }
  return iVar1 != 0;
}
