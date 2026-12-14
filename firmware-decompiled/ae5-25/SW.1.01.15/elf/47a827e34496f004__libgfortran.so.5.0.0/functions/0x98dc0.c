// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00098dc0
// 地址：0x98dc0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_00098dc0(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;

  uVar2 = *(uint *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x1c);
  uVar8 = *(uint *)(param_1 + 8);
  iVar9 = *(int *)(param_1 + 0xc);
  if ((int)((iVar3 - iVar9) - (uint)(uVar2 < uVar8)) < 0 ==
      (SBORROW4(iVar3,iVar9) != SBORROW4(iVar3 - iVar9,(uint)(uVar2 < uVar8)))) {
    uVar4 = *(uint *)(param_1 + 0x34);
    uVar6 = uVar8 + uVar4;
    iVar9 = iVar9 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar8,uVar4);
    if ((int)((iVar9 - iVar3) - (uint)(uVar6 < uVar2)) < 0 ==
        (SBORROW4(iVar9,iVar3) != SBORROW4(iVar9 - iVar3,(uint)(uVar6 < uVar2)))) {
      uVar5 = *param_2;
      uVar7 = uVar6 - uVar2;
      iVar9 = (iVar9 - iVar3) - (uint)(uVar6 < uVar2);
      uVar4 = (uint)(uVar7 < uVar5);
      if (iVar9 < (int)uVar4) {
        *param_2 = uVar7;
      }
      iVar1 = 0;
      if (iVar9 < (int)uVar4) {
        uVar5 = uVar7;
        iVar1 = iVar9;
      }
      *(uint *)(param_1 + 0x18) = uVar5 + uVar2;
      *(uint *)(param_1 + 0x1c) = iVar1 + iVar3 + (uint)CARRY4(uVar5,uVar2);
      return *(int *)(param_1 + 0x28) + (uVar2 - uVar8) * 4;
    }
  }
  return 0;
}
