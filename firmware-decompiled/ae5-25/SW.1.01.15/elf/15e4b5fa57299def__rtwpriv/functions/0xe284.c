// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a640、FUN_00013660，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000e284
// 地址：0xe284
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000e284(int param_1)

{
  int local_1c [4];

  local_1c[0] = FUN_0000a640(0,0x2000,3,0x22,0xffffffff,0);
  if (local_1c[0] != -1) {
    local_1c[1] = 0;
    local_1c[2] = 0x2000;
    FUN_00013660(local_1c,0);
    *(int *)(param_1 + 0x3c) = local_1c[0];
  }
  return;
}
