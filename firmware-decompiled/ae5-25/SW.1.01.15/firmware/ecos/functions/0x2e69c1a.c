// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e687c4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e69c1a
// 地址：0x2e69c1a
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e69c1a(int *param_1)

{
  int iVar1;

  FUN_ram_02e687b2();
  iVar1 = *param_1;
  if (0 < iVar1) {
    *param_1 = iVar1 + -1;
  }
  FUN_ram_02e687c4();
  return 0 < iVar1;
}
