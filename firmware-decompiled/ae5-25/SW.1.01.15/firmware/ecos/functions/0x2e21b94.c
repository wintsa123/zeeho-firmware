// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e1d370、FUN_ram_02d114ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e21b94
// 地址：0x2e21b94
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e21b94(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_ram_02e1d370();
  if (iVar1 == 0) {
    iVar2 = FUN_ram_02d114ec(*(undefined4 *)(param_1 + 1000),*(undefined4 *)(param_1 + 0x3ec),90000,
                             0);
    *param_2 = iVar2 + *param_2;
  }
  return iVar1;
}
