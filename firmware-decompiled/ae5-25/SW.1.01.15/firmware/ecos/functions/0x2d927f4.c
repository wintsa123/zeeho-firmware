// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d92734，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d927f4
// 地址：0x2d927f4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d927f4(void)

{
  int iVar1;

  iVar1 = FUN_ram_02d92734();
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  return iVar1;
}
