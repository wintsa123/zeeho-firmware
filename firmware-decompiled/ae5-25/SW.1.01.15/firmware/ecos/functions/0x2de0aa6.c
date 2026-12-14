// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e1f8，操作全局量 LAB_ram_02de0b2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de0aa6
// 地址：0x2de0aa6
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02de0aa6(int *param_1)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;

  iVar6 = param_1[3];
  iVar10 = param_1[1];
  iVar9 = param_1[2];
  uVar8 = *(uint *)(iVar6 + 0x904);
  iVar7 = param_1[5];
  if (uVar8 <= (uint)(iVar9 - iVar10)) {
    param_1[2] = iVar10 + uVar8;
  }
  if (((*(int *)(iVar6 + 0x920) == 1) && (0 < iVar9 - iVar10)) && (*(int *)(iVar6 + 0x928) != 0)) {
    *(undefined4 *)(iVar6 + 0x920) = 2;
    uVar2 = *(byte *)(*param_1 + iVar10) & 0xf;
    lVar1 = (ulonglong)*(uint *)(iVar6 + 0x930) * (ulonglong)uVar2;
    uVar4 = *(uint *)(iVar6 + 0x918);
    uVar5 = (int)lVar1 + uVar4;
    *(uint *)(iVar6 + 0x918) = uVar5;
    *(uint *)(iVar6 + 0x91c) =
         *(int *)(iVar6 + 0x91c) + (int)((ulonglong)lVar1 >> 0x20) + *(int *)(iVar6 + 0x934) * uVar2
         + (uint)(uVar5 < uVar4);
  }
  do {
    iVar3 = FUN_ram_02d7e1f8(1,param_1[3]);
    if (iVar3 != 0) goto LAB_ram_02de0b2c;
    iVar3 = (**(code **)(iVar7 + 8))(param_1,*(code **)(iVar7 + 8));
  } while (iVar3 == 1);
  if (iVar3 == 0) {
    param_1[1] = param_1[2];
  }
LAB_ram_02de0b2c:
  iVar7 = (iVar10 - param_1[1]) + uVar8;
  *(int *)(iVar6 + 0x904) = iVar7;
  param_1[2] = iVar9;
  if (iVar7 == 0) {
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 0x7cc);
  }
  return iVar10 != iVar9;
}
