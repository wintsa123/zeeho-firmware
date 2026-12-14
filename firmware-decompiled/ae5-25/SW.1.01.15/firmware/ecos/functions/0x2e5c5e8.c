// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5c528，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e5c5e8
// 地址：0x2e5c5e8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e5c5e8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = FUN_ram_02e5c528();
  iVar2 = 0;
  if (iVar1 != 0) {
    uVar4 = *(uint *)(iVar1 + 0xc);
    uVar3 = *(uint *)(iVar1 + 0x10);
    if (uVar3 <= uVar4) {
      return uVar4 - uVar3;
    }
    iVar2 = (*(int *)(iVar1 + 8) + uVar4) - uVar3;
  }
  return iVar2;
}
