// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dbc3ce，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dbcfe6
// 地址：0x2dbcfe6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dbcfe6(int param_1,uint param_2)

{
  int iVar1;

  *(undefined4 *)(*(int *)(param_1 + 0x5c0) + 0xc0) = 0;
  iVar1 = FUN_ram_02dbc3ce(param_1,param_2,(ulonglong)param_2 * 90000,0,0,0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x568) = 1;
  }
  return;
}
