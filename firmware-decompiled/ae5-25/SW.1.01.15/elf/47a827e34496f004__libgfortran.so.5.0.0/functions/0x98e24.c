// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00098e24
// 地址：0x98e24
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_00098e24(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  uVar5 = *(uint *)(param_1 + 0x18);
  iVar6 = *(int *)(param_1 + 0x1c);
  uVar3 = *(uint *)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 0xc);
  uVar1 = uVar5 + *param_2;
  iVar2 = iVar6 + (uint)CARRY4(uVar5,*param_2);
  if (((int)((iVar6 - iVar4) - (uint)(uVar5 < uVar3)) < 0 ==
       (SBORROW4(iVar6,iVar4) != SBORROW4(iVar6 - iVar4,(uint)(uVar5 < uVar3)))) &&
     (iVar4 = *(int *)(param_1 + 0x24), bVar7 = *(uint *)(param_1 + 0x20) < uVar1,
     (int)((iVar4 - iVar2) - (uint)bVar7) < 0 ==
     (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)bVar7)))) {
    *(uint *)(param_1 + 0x18) = uVar1;
    *(int *)(param_1 + 0x1c) = iVar2;
    return *(int *)(param_1 + 0x28) + (uVar5 - uVar3);
  }
  return 0;
}
