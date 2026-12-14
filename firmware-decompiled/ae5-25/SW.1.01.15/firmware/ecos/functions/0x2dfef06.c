// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dfee14、FUN_ram_02dfee6c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dfef06
// 地址：0x2dfef06
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfef06(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_gp;

  iVar4 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(iVar4 + 0x650);
  iVar5 = iVar3 - iVar6;
  if (iVar5 < iVar2) {
    FUN_ram_02dfee14(param_1,iVar5);
    *(int *)(iVar4 + 0x650) = iVar2 - iVar5;
    *(int *)(param_1 + 4) = iVar3;
    return 0;
  }
  FUN_ram_02dfee14(param_1,iVar2);
  iVar3 = *(int *)(unaff_gp + -0x1e1a8);
  *(undefined4 *)(iVar4 + 0x650) = 0;
  uVar1 = *(undefined2 *)(iVar3 + 0x18);
  *(int *)(param_1 + 4) = iVar2 + iVar6;
  FUN_ram_02dfee6c(param_1,iVar3,uVar1);
  **(undefined4 **)(unaff_gp + -0x1e1a8) = FUN_ram_02dfb712;
  return 1;
}
