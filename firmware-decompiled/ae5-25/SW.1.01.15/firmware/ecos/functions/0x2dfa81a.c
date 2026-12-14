// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e1f8、FUN_ram_02dfa604，操作全局量 LAB_ram_02dfa85a，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dfa81a
// 地址：0x2dfa81a
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dfa81a(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 8);
  if (*(uint *)(iVar2 + 0x5c) <= (uint)(iVar3 - iVar4)) {
    *(uint *)(param_1 + 8) = *(uint *)(iVar2 + 0x5c) + iVar4;
  }
  do {
    iVar1 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0xc));
    if (iVar1 != 0) goto LAB_ram_02dfa85a;
    iVar1 = FUN_ram_02dfa604(param_1);
  } while (iVar1 == 1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
  }
LAB_ram_02dfa85a:
  iVar1 = *(int *)(iVar2 + 0x5c);
  *(int *)(param_1 + 8) = iVar3;
  if (iVar1 == 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 0x24);
  }
  return iVar4 != iVar3;
}
