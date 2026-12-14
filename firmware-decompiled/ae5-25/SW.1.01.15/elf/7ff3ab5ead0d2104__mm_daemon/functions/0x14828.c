// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000149a0、FUN_00014a38、FUN_000149da、FUN_000149f4、FUN_00014a1c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00014828
// 地址：0x14828
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00014828(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 local_18;
  undefined4 local_14 [2];

  FUN_000149a0(&local_18);
  local_18 = FUN_00014a38(param_1);
  while( true ) {
    local_14[0] = FUN_000149da(param_1);
    iVar1 = FUN_000149f4(&local_18,local_14);
    if (iVar1 == 0) break;
    iVar1 = FUN_00014a1c(&local_18);
    pvVar2 = *(void **)(iVar1 + 4);
    if (pvVar2 != (void *)0x0) {
      FUN_0001437a(pvVar2);
      operator_delete(pvVar2,0x4c0);
    }
    FUN_00014a52(&local_18,0);
  }
  FUN_00014a7c(param_1);
  return 1;
}
