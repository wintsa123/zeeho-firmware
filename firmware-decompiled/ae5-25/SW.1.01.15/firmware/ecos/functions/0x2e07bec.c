// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x138、0x140，返回处理结果。
// 名称：FUN_ram_02e07bec
// 地址：0x2e07bec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e07bec(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(iVar1 + 0x138);
  iVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  if (iVar3 < iVar2) {
    *(int *)(iVar1 + 0x138) = iVar2 - iVar3;
    return 0;
  }
  *(int *)(param_1 + 4) = iVar2 + *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x140);
  *(undefined4 *)(iVar1 + 0x138) = 0;
  return 1;
}
