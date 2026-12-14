// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02deeee0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02defcae
// 地址：0x2defcae
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02defcae(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9f4) * 0x5e8;
  *(int *)(param_1 + 0x994) = iVar1;
  *(undefined4 *)(iVar1 + 0xb0) = *(undefined4 *)(param_1 + 0x4d8);
  if (**(int **)(param_1 + 0xc4) == 0) {
    uVar2 = 0x1000;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x11c);
  }
  *(undefined4 *)(iVar1 + 0x110) = uVar2;
  if (*(char *)(param_1 + 0xaf1) == '\x01') {
    return 1;
  }
  iVar1 = 0;
  if (*(char *)(param_1 + 0x360) != '\0') {
    iVar1 = *(int *)(param_1 + 0x5c0) + -2;
  }
  iVar1 = FUN_ram_02deeee0(param_1,0x13,iVar1);
  if (iVar1 == 2) {
    return 2;
  }
  return 1;
}
