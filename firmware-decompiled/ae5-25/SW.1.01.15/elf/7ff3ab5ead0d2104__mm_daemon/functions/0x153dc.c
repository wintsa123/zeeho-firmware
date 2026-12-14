// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015462、std::__throw_bad_alloc、operator_new，根据条件分支处理，返回处理结果。
// 名称：FUN_000153dc
// 地址：0x153dc
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void * FUN_000153dc(undefined4 param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;

  uVar1 = FUN_00015462(param_1);
  if (uVar1 < param_2) {
    std::__throw_bad_alloc();
  }
  pvVar2 = operator_new(param_2 * 0x18);
  return pvVar2;
}
