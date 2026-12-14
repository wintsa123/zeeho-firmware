// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007909e、FUN_0003d1ec，根据条件分支处理，返回处理结果。
// 名称：FUN_00071768
// 地址：0x71768
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00071768(undefined4 param_1)

{
  int local_14;
  undefined4 *local_10;
  undefined4 local_c;

  local_10 = (undefined4 *)FUN_0007909e(&local_14,param_1);
  if (local_10 == (undefined4 *)0x0) {
    local_c = 0;
  }
  else {
    local_c = *local_10;
  }
  if (local_14 != 0) {
    FUN_0003d1ec(local_14);
  }
  return local_c;
}
