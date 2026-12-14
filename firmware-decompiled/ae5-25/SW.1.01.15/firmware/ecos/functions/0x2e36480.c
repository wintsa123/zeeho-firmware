// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x7f8、0x1ed4c、0x20134。
// 名称：FUN_ram_02e36480
// 地址：0x2e36480
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e36480(int *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;

  if (*param_1 == 0) {
    bVar1 = *(byte *)(unaff_gp + 0x7f8);
  }
  else {
    bVar1 = *(byte *)(unaff_gp + -0x1ed4c);
  }
  iVar4 = unaff_gp + 0x20134;
  iVar3 = bVar1 + 0x28;
  param_1[2] = *(int *)(iVar4 + (bVar1 + 0x2e) * 4);
  uVar2 = *(undefined2 *)(iVar4 + iVar3 * 4 + 2);
  *(undefined2 *)(param_1 + 1) = *(undefined2 *)(iVar4 + iVar3 * 4);
  *(undefined2 *)((int)param_1 + 6) = uVar2;
  return;
}
