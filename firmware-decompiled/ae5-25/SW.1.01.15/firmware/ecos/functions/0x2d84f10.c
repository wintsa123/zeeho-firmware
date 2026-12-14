// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1d0、0x550、0x2a6a。
// 名称：FUN_ram_02d84f10
// 地址：0x2d84f10
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d84f10(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x1d0);
  if (*(int *)(iVar2 + 0x48) != *(int *)(iVar2 + 0x4c)) {
    iVar3 = iVar2 + *(int *)(iVar2 + 0x4c) * 0x550;
    uVar1 = *(undefined2 *)(iVar3 + 0x2a6a);
    *(undefined2 *)(iVar2 + 0x3c) = *(undefined2 *)(iVar3 + 0x2a6c);
    *(undefined2 *)(iVar2 + 0x3e) = uVar1;
    *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar2 + 0x4c);
    *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar2 + 0x4c);
  }
  return;
}
