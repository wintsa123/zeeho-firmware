// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000fb1d4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00032d64
// 地址：0x32d64
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_00032d64(uint param_1)

{
  ushort *puVar1;
  int iVar2;
  int *piVar3;

  piVar3 = &DAT_000fb1d4;
  iVar2 = 0;
  while( true ) {
    if (*piVar3 == 0) {
      return (undefined4 *)0x0;
    }
    puVar1 = (ushort *)(piVar3 + 6);
    piVar3 = piVar3 + 8;
    if (*puVar1 == param_1) break;
    iVar2 = iVar2 + 1;
  }
  return &DAT_000fb1d4 + iVar2 * 8;
}
