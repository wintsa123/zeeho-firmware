// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e1834e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e1855a
// 地址：0x2e1855a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e1855a(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char local_14 [4];

  FUN_ram_02e1834e(param_1,local_14);
  uVar3 = *(undefined4 *)(param_1 + 0x80);
  uVar4 = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x88) = uVar3;
  *(undefined4 *)(param_1 + 0x8c) = uVar4;
  if (*(int *)(param_1 + 0x734) < 0x10) {
    *(undefined4 *)(*(int *)(param_1 + 0x740) + *(int *)(param_1 + 0x734) * 4) =
         *(undefined4 *)(param_1 + 0x24);
    iVar1 = *(int *)(param_1 + 0x734);
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x73c) + iVar1 * 8);
    *puVar2 = uVar3;
    puVar2[1] = uVar4;
    *(int *)(param_1 + 0x734) = iVar1 + 1;
  }
  return (int)local_14[0];
}
