// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00039b88
// 地址：0x39b88
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00039b88(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;

  iVar2 = param_4 * 2;
  if (iVar2 + 1 < param_2) {
    uVar5 = *(uint *)(param_3 + 0x68);
    iVar7 = *(int *)(param_3 + 0x6c);
    iVar3 = iVar2 + 1;
    while( true ) {
      iVar1 = iVar3;
      iVar2 = iVar2 + 2;
      piVar11 = (int *)(param_1 + iVar1 * 4);
      if ((param_4 + 1) * 2 < param_2) {
        iVar10 = *(int *)(param_1 + iVar2 * 4);
        iVar3 = *(int *)(param_1 + iVar1 * 4);
        uVar8 = *(uint *)(iVar10 + 0x68);
        iVar9 = *(int *)(iVar10 + 0x6c);
        uVar4 = *(uint *)(iVar3 + 0x68);
        iVar6 = *(int *)(iVar3 + 0x6c);
        if ((int)((iVar9 - iVar6) - (uint)(uVar8 < uVar4)) < 0 !=
            (SBORROW4(iVar9,iVar6) != SBORROW4(iVar9 - iVar6,(uint)(uVar8 < uVar4)))) {
          iVar1 = iVar2;
          iVar3 = iVar10;
          uVar4 = uVar8;
          iVar6 = iVar9;
          piVar11 = (int *)(param_1 + iVar2 * 4);
        }
      }
      else {
        iVar3 = *(int *)(param_1 + iVar1 * 4);
        uVar4 = *(uint *)(iVar3 + 0x68);
        iVar6 = *(int *)(iVar3 + 0x6c);
      }
      iVar2 = iVar1 * 2;
      bVar12 = uVar5 < uVar4;
      if ((int)((iVar7 - iVar6) - (uint)bVar12) < 0 !=
          (SBORROW4(iVar7,iVar6) != SBORROW4(iVar7 - iVar6,(uint)bVar12))) break;
      *(int *)(param_1 + param_4 * 4) = iVar3;
      *(int *)(iVar3 + 0x70) = param_4;
      param_4 = iVar1;
      iVar3 = iVar2 + 1;
      if (param_2 <= iVar2 + 1) {
        *piVar11 = param_3;
        *(int *)(param_3 + 0x70) = iVar1;
        return;
      }
    }
  }
  *(int *)(param_1 + param_4 * 4) = param_3;
  *(int *)(param_3 + 0x70) = param_4;
  return;
}
