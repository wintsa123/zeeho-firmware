// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a6064，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a6084
// 地址：0xa6084
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_000a6084(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;

  puVar3 = *(uint **)(param_1 + 8);
  if (*(uint *)(param_1 + 0xc) < 4) {
    iVar1 = FUN_000a6064();
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x10);
    uVar2 = *puVar3;
  }
  else {
    *(uint **)(param_1 + 8) = puVar3 + 1;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) - 4;
    iVar1 = *(int *)(param_1 + 0x10);
    uVar2 = *puVar3;
  }
  if (iVar1 != 0) {
    uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
  }
  return uVar2;
}
