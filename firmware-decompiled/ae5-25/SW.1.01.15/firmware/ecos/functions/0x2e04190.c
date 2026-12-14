// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e04174，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e04190
// 地址：0x2e04190
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e04190(int param_1,int param_2)

{
  int iVar1;

  iVar1 = param_1 + 8;
  do {
    iVar1 = FUN_ram_02e04174(param_1 + 8,iVar1,0x4c4f4749);
    if (iVar1 == 0) break;
  } while (*(int *)(iVar1 + 0x14) != param_2);
  return;
}
