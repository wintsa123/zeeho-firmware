// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145e6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001461a
// 地址：0x1461a
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void FUN_0001461a(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar8 = param_1;
  iVar9 = param_2;
  iVar10 = param_3;
  do {
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x10) + param_2 * 4);
    iVar6 = param_3;
    iVar1 = param_2;
    while (iVar1 < iVar6) {
      while ((iVar1 < param_3 &&
             (iVar4 = FUN_000145e6(param_1,*(undefined4 *)(*(int *)(param_1 + 0x10) + iVar1 * 4),
                                   uVar7,*(int *)(param_1 + 0x10),iVar8,iVar9,iVar10), iVar4 < 1)))
      {
        iVar1 = iVar1 + 1;
      }
      iVar4 = iVar6;
      do {
        iVar6 = iVar4;
        iVar5 = iVar6 << 2;
        if (iVar6 <= param_2) break;
        iVar2 = FUN_000145e6(param_1,*(undefined4 *)(*(int *)(param_1 + 0x10) + iVar6 * 4),uVar7);
        iVar4 = iVar6 + -1;
        iVar9 = iVar5;
      } while (0 < iVar2);
      if (iVar6 <= iVar1) break;
      iVar4 = *(int *)(param_1 + 0x10);
      uVar3 = *(undefined4 *)(iVar4 + iVar1 * 4);
      *(undefined4 *)(iVar4 + iVar1 * 4) = *(undefined4 *)(iVar4 + iVar5);
      *(undefined4 *)(iVar4 + iVar5) = uVar3;
    }
    iVar1 = FUN_000145e6(param_1,uVar7,*(undefined4 *)(*(int *)(param_1 + 0x10) + iVar6 * 4),
                         *(int *)(param_1 + 0x10),iVar8,iVar9,iVar10);
    if (0 < iVar1) {
      iVar1 = *(int *)(param_1 + 0x10);
      *(undefined4 *)(iVar1 + param_2 * 4) = *(undefined4 *)(iVar1 + iVar6 * 4);
      *(undefined4 *)(iVar1 + iVar6 * 4) = uVar7;
    }
    if (param_2 < iVar6 + -1) {
      FUN_0001461a(param_1,param_2);
    }
    param_2 = iVar6 + 1;
    if (param_3 <= param_2) {
      return;
    }
  } while( true );
}
