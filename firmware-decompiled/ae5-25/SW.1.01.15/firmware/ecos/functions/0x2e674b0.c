// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffea。
// 名称：FUN_ram_02e674b0
// 地址：0x2e674b0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e674b0(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar2 = *(int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x20) == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(iVar2 + 0xf0) = 0;
  piVar4 = (int *)(iVar2 + 0xcc);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  puVar1 = (undefined1 *)(iVar2 + 0x58);
  do {
    *puVar1 = 0;
    iVar3 = *piVar4;
    piVar4 = piVar4 + 1;
    if (iVar3 != 0) {
      *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x1c) = 0;
    }
    puVar1 = puVar1 + 0x10;
  } while (piVar4 != (int *)(iVar2 + 0xdc));
  return 0;
}
