// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddc432、FUN_ram_02d19c30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e34872
// 地址：0x2e34872
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e34872(uint param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_gp;

  for (iVar5 = 0; iVar5 < param_3; iVar5 = iVar5 + 1) {
    FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 4),
                     *(char *)(*(int *)(unaff_gp + 0x7f4) + 10) == '\0');
    FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0x10));
    iVar3 = iVar5;
    if (param_4 == 0) {
      iVar3 = -iVar5;
    }
    iVar4 = *(int *)(unaff_gp + 0x7f4);
    if ((1 << (iVar3 + param_2 & 0x1fU) & param_1) == 0) {
      uVar2 = *(undefined1 *)(iVar4 + 2);
      uVar1 = *(char *)(iVar4 + 8) == '\0';
    }
    else {
      uVar2 = *(undefined1 *)(iVar4 + 2);
      uVar1 = *(undefined1 *)(iVar4 + 8);
    }
    FUN_ram_02ddc432(uVar2,uVar1);
    FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0xc));
    FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 4),
                     *(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 10));
    FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0xe));
  }
  return;
}
