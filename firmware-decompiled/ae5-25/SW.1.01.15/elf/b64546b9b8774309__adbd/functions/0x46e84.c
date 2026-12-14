// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00046cbe，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00046e84
// 地址：0x46e84
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00046e84(int *param_1)

{
  int iVar1;
  int *local_c;

  local_c = param_1;
  while( true ) {
    if (*local_c == -1) {
      return 1;
    }
    iVar1 = FUN_00046cbe(local_c);
    if (iVar1 == 0) break;
    local_c = local_c + 0xe;
  }
  return 0;
}
