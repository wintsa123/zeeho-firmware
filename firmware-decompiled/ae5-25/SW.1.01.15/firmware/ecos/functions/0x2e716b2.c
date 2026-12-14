// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e697a0、FUN_ram_02e68ec4、FUN_ram_02e687c4、FUN_ram_02e694fe，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e716b2
// 地址：0x2e716b2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e716b2(int param_1)

{
  int iVar1;
  int *piVar2;

  FUN_ram_02e687b2();
  piVar2 = (int *)(param_1 + 0x24);
  while (*piVar2 != 0) {
    iVar1 = FUN_ram_02e697a0(piVar2);
    *(undefined4 *)(iVar1 + 0x90) = 0;
    *(undefined4 *)(iVar1 + 0x94) = 5;
    FUN_ram_02e68ec4();
  }
  FUN_ram_02e687c4();
  while (*piVar2 != 0) {
    FUN_ram_02e694fe(piVar2);
  }
  return;
}
