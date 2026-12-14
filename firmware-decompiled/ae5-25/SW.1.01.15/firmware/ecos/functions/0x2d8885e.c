// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x174。
// 名称：FUN_ram_02d8885e
// 地址：0x2d8885e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8885e(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x174);
  iVar2 = (int)*(short *)(iVar3 + 0x10);
  while( true ) {
    if (3 < iVar2) {
      *(code **)(*(int *)(param_1 + 0xc) + 8) = FUN_ram_02d8a2e6;
      *(int *)(param_1 + 4) = iVar1;
      return 1;
    }
    if (*(int *)(param_1 + 8) <= iVar1) break;
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 1;
  }
  *(short *)(iVar3 + 0x10) = (short)iVar2;
  *(int *)(param_1 + 4) = iVar1;
  return 0;
}
