// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __asan_cplus_demangle_v3_callback、FUN_00019314、FUN_0001f954，操作全局量 LAB_000289e4_1，根据条件分支处理，返回处理结果。
// 名称：FUN_00028a50
// 地址：0x28a50
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00028a50(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_1c;
  int local_18;
  uint local_14;

  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  iVar1 = __asan_cplus_demangle_v3_callback(param_1,3,&LAB_000289e4_1,&local_1c);
  if (iVar1 == 0) {
    if (local_1c != 0) {
      FUN_00019314(local_1c,0);
    }
  }
  else {
    if (local_14 < local_18 + 0x40U) {
      iVar1 = local_1c;
    }
    else {
      iVar1 = FUN_0001f954(local_1c);
      FUN_00019314(local_1c,0);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = FUN_0001f954(param_1);
  return iVar1;
}
