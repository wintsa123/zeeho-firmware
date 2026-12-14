// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02deb5c4，根据条件分支处理，读写参数对象字段，使用常量 0x2ac、0x9f4、0x5e8。
// 名称：FUN_ram_02deb56a
// 地址：0x2deb56a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02deb56a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9f4) * 0x5e8;
  *(int *)(param_1 + 0x994) = iVar1;
  if (*(int *)(param_1 + 0x9f4) == 0) {
    iVar3 = *(int *)(param_1 + 0x4d8);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x4d4);
  }
  if (*(int *)(param_1 + 0x5bc) == 1) {
    *(undefined4 *)(param_1 + 0x5bc) = 0;
    *(int *)(iVar1 + 0xb0) = iVar3;
    uVar2 = *(undefined4 *)(param_1 + 0x5cc);
  }
  else {
    if (*(int *)(param_1 + 0x5bc) != 0) goto LAB_ram_02deb5c4;
    *(undefined4 *)(param_1 + 0x5bc) = 1;
    *(int *)(iVar1 + 0xb0) = iVar3 + *(int *)(iVar1 + 0x110) * 4;
    uVar2 = *(undefined4 *)(param_1 + 0x5d0);
  }
  *(undefined4 *)(iVar1 + 0x114) = uVar2;
LAB_ram_02deb5c4:
  *(undefined4 *)(iVar1 + 0x110) = 0x800;
  *(undefined4 *)(iVar1 + 0x118) = 0x800;
  *(undefined4 *)(param_1 + 0x4d0) = 0x800;
  return;
}
