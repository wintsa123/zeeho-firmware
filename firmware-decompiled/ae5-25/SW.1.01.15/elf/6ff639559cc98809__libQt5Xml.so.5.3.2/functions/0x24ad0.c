// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002acb4、FUN_0002acd4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024ad0
// 地址：0x24ad0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00024ad0(int param_1)

{
  int *piVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;

  piVar1 = (int *)(param_1 + 0x14);
  iVar6 = *(int *)(*piVar1 + 4);
  while( true ) {
    if (iVar6 == 0) {
      sVar2 = *(short *)(param_1 + 0x98);
      sVar3 = (**(code **)(**(int **)(param_1 + 0x94) + 0x18))();
      *(short *)(param_1 + 0x98) = sVar3;
      if ((sVar3 == -2) && (*(int *)(param_1 + 0x74) == 0)) {
        uVar4 = (**(code **)(**(int **)(param_1 + 0x94) + 0x18))();
        *(undefined2 *)(param_1 + 0x98) = uVar4;
      }
      if ((sVar2 == 10) || ((sVar2 == 0xd && (*(short *)(param_1 + 0x98) != 10)))) {
        *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
        *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
      }
      *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
      return;
    }
    iVar5 = FUN_0002acb4(piVar1);
    if (*(int *)(*(int *)(iVar5 + 4) + 4) != *(int *)(iVar5 + 8)) break;
    FUN_0002acd4();
    iVar6 = iVar6 + -1;
  }
  iVar6 = FUN_0002acb4(piVar1);
  iVar5 = *(int *)(iVar6 + 8);
  *(int *)(iVar6 + 8) = iVar5 + 1;
  *(undefined2 *)(param_1 + 0x98) =
       *(undefined2 *)(*(int *)(iVar6 + 4) + iVar5 * 2 + *(int *)(*(int *)(iVar6 + 4) + 0xc));
  return;
}
