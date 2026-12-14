// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x540、0x2a0，返回处理结果。
// 名称：FUN_ram_02dcc6bc
// 地址：0x2dcc6bc
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02dcc6bc(int param_1)

{
  byte bVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(char *)(param_1 + 0x1c) == '\0') {
    if (*(int *)(param_1 + 0x540) != 0) {
      return *(uint *)(*(int *)(param_1 + 0x540) + 0xd4);
    }
  }
  else if (1 < *(int *)(param_1 + 0x2a0)) {
    iVar2 = *(int *)(param_1 + 0x2a8) + 1;
    bVar1 = *(byte *)(param_1 + iVar2 * 0x20 + 1);
    *(int *)(param_1 + 0x2a0) = *(int *)(param_1 + 0x2a0) + -1;
    *(int *)(param_1 + 0x2a8) = iVar2 % 0x14;
    return (uint)bVar1;
  }
  return 0xff;
}
