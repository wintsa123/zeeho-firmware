// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x6b8、0x2a8、0x9f0，返回处理结果。
// 名称：FUN_ram_02deb26e
// 地址：0x2deb26e
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02deb26e(int param_1)

{
  int iVar1;
  int iVar2;

  if ((*(uint *)(param_1 + 0x6b8) & 1) != 0) {
    iVar1 = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9f0) * 0x5e8;
    iVar2 = *(int *)(iVar1 + 0x40);
    *(int *)(param_1 + 0x990) = iVar1;
    if (iVar2 == 0) {
      return true;
    }
    if (*(int *)(iVar1 + 100) == 0) {
      return true;
    }
    if (*(int *)(iVar1 + 0xb4) == 0) {
      return true;
    }
    if (*(int *)(iVar1 + 0xc0) == 0) {
      return true;
    }
  }
  if ((*(uint *)(param_1 + 0x6b8) & 2) == 0) {
    return false;
  }
  iVar2 = *(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9f4) * 0x5e8;
  iVar1 = *(int *)(iVar2 + 0x40);
  *(int *)(param_1 + 0x994) = iVar2;
  if (((iVar1 == 0) || (*(int *)(iVar2 + 100) == 0)) || (*(int *)(iVar2 + 0xb4) == 0)) {
    return true;
  }
  return *(int *)(iVar2 + 0xc0) == 0;
}
