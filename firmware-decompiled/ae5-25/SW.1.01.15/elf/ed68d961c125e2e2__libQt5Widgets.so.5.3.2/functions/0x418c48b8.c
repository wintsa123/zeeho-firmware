// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_418c475e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c48b8
// 地址：0x418c48b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c48b8(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  uVar4 = *param_2;
  uVar5 = param_2[1];
  *(uint *)(param_1 + 0x18) = uVar4;
  *(uint *)(param_1 + 0x1c) = uVar5;
  uVar1 = *param_3;
  uVar2 = param_3[1];
  *(uint *)(param_1 + 0x20) = uVar1;
  *(uint *)(param_1 + 0x24) = uVar2;
  if ((int)((uVar2 - uVar5) - (uint)(uVar1 < uVar4)) < 0 !=
      (SBORROW4(uVar2,uVar5) != SBORROW4(uVar2 - uVar5,(uint)(uVar1 < uVar4)))) {
    *(uint *)(param_1 + 0x18) = uVar1;
    *(uint *)(param_1 + 0x1c) = uVar2;
    *(uint *)(param_1 + 0x20) = uVar4;
    *(uint *)(param_1 + 0x24) = uVar5;
  }
  uVar1 = *(uint *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x1c);
  iVar6 = *(int *)(param_1 + 0x14);
  bVar7 = *(uint *)(param_1 + 0x10) < uVar1;
  if ((int)((iVar6 - iVar3) - (uint)bVar7) < 0 !=
      (SBORROW4(iVar6,iVar3) != SBORROW4(iVar6 - iVar3,(uint)bVar7))) {
    *(uint *)(param_1 + 0x10) = uVar1;
    *(int *)(param_1 + 0x14) = iVar3;
  }
  uVar1 = *(uint *)(param_1 + 0x20);
  iVar3 = *(int *)(param_1 + 0x24);
  iVar6 = *(int *)(param_1 + 0x14);
  bVar7 = uVar1 < *(uint *)(param_1 + 0x10);
  if ((int)((iVar3 - iVar6) - (uint)bVar7) < 0 !=
      (SBORROW4(iVar3,iVar6) != SBORROW4(iVar3 - iVar6,(uint)bVar7))) {
    *(uint *)(param_1 + 0x10) = uVar1;
    *(int *)(param_1 + 0x14) = iVar3;
  }
  FUN_418c475e();
  return;
}
