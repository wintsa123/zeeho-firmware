// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02deeee0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02defc56
// 地址：0x2defc56
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02defc56(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9f0) * 0x5e8;
  *(int *)(param_1 + 0x990) = iVar1;
  *(undefined4 *)(iVar1 + 0xb0) = *(undefined4 *)(param_1 + 0x4e8);
  if (**(int **)(param_1 + 0xc4) == 0) {
    uVar2 = 0x1000;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x120);
  }
  *(undefined4 *)(iVar1 + 0x114) = uVar2;
  iVar1 = 0;
  if (*(char *)(param_1 + 0x360) != '\0') {
    iVar1 = *(int *)(param_1 + 0x5e4) + -2;
  }
  iVar1 = FUN_ram_02deeee0(param_1,3,iVar1);
  if (iVar1 == 2) {
    return 2;
  }
  return 1;
}
