// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000842d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000199b0
// 地址：0x199b0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000199b0(int param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;

  if (0 < *(int *)(param_1 + 0x14)) {
    iVar6 = 0;
    puVar3 = *(undefined4 **)(param_1 + 0x10);
    do {
      iVar2 = puVar3[1];
      if (iVar2 != 0) {
        if (param_2 == (byte *)0x0) {
          return iVar2;
        }
        pbVar5 = (byte *)*puVar3;
        uVar4 = (uint)*param_2;
        pbVar1 = param_2;
        if ((&DAT_000842d0)[*pbVar5] == (&DAT_000842d0)[uVar4]) {
          do {
            if (uVar4 == 0) {
              return iVar2;
            }
            pbVar1 = pbVar1 + 1;
            uVar4 = (uint)*pbVar1;
            pbVar5 = pbVar5 + 1;
          } while ((&DAT_000842d0)[uVar4] == (&DAT_000842d0)[*pbVar5]);
        }
      }
      iVar6 = iVar6 + 1;
      puVar3 = puVar3 + 4;
    } while (iVar6 != *(int *)(param_1 + 0x14));
  }
  return 0;
}
