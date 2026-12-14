// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020baa，根据条件分支处理，返回处理结果。
// 名称：FUN_00020e48
// 地址：0x20e48
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00020e48(void)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_00020baa();
  bVar2 = *(int *)(iVar1 + 0x18c) != *(int *)(iVar1 + 0x188);
  if (bVar2) {
    *(uint *)(iVar1 + (*(int *)(iVar1 + 0x188) + 2) * 4) =
         *(uint *)(iVar1 + (*(int *)(iVar1 + 0x188) + 2) * 4) | 1;
  }
  return bVar2;
}
