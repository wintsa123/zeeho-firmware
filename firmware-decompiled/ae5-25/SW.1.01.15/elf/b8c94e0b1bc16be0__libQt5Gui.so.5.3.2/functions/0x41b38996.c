// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b3ca4e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b38996
// 地址：0x41b38996
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b38996(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar3 = *(int *)(param_1 + 0x24);
  iVar6 = *(int *)(param_1 + 0x28);
  iVar5 = *(int *)(param_1 + 0x1c);
  iVar4 = *(int *)(param_1 + 0x20);
  iVar7 = *(int *)(param_1 + 0x18) + iVar3 + iVar6;
  if (*(int *)(param_1 + 0x30) == -0x40) {
    piVar1 = (int *)FUN_41b3ca4e(param_1 + 0x74);
    piVar2 = (int *)FUN_41b3ca4e(param_1 + 0x6c);
    *(int *)(param_1 + 0x10) =
         *piVar1 + *piVar2 + *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x24) +
         *(int *)(param_1 + 0x54) + iVar7;
  }
  else {
    *(int *)(param_1 + 0x10) =
         *(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x14) + iVar3 + iVar6 + iVar7;
  }
  *(int *)(param_1 + 0xc) = iVar6 * 2 + iVar3 * 2 + iVar4 + iVar5 + *(int *)(param_1 + 0x2c);
  return;
}
