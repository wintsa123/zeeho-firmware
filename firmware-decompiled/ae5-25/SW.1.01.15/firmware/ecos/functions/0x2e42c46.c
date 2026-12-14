// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e409b2，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e42c46
// 地址：0x2e42c46
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e42c46(uint *param_1)

{
  int iVar1;
  byte local_11;

  iVar1 = FUN_ram_02e409b2(&local_11);
  *param_1 = (uint)local_11;
  return iVar1 != 0;
}
