// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000137ee、strdup，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00013ad6
// 地址：0x13ad6
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

int FUN_00013ad6(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  uVar1 = 0;
  for (puVar4 = (undefined4 *)*param_1; uVar1 = uVar1 + 1, param_1 != puVar4;
      puVar4 = (undefined4 *)*puVar4) {
  }
  if ((uVar1 >> 0x1e == 0) && (iVar2 = FUN_000137ee(uVar1 * 4), iVar2 != 0)) {
    puVar4 = (undefined4 *)(iVar2 + -4);
    for (puVar5 = (undefined4 *)*param_1; puVar5 != param_1; puVar5 = (undefined4 *)*puVar5) {
      pcVar3 = strdup((char *)puVar5[2]);
      puVar4 = puVar4 + 1;
      *puVar4 = pcVar3;
      if (pcVar3 == (char *)0x0) {
        return iVar2;
      }
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}
