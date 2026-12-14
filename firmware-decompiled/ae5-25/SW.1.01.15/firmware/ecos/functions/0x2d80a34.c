// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f656，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d80a34
// 地址：0x2d80a34
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d80a34(void)

{
  bool bVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = FUN_ram_02d7f656();
  bVar1 = false;
  if (iVar2 != 0) {
    bVar1 = false;
    if (((*(uint *)(*(int *)(iVar2 + 0x10c) + 0x30) >> 1 & 1) != 0) &&
       (bVar1 = false, (*(uint *)(*(int *)(iVar2 + 0x10c) + 0x24) >> 3 & 1) != 0)) {
      bVar1 = *(uint *)(unaff_gp + 0x19160) < 2;
    }
  }
  return bVar1;
}
