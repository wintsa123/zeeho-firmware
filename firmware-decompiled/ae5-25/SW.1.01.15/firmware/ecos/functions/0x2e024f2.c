// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e1f8、FUN_ram_02d7e2fa，操作全局量 LAB_ram_02e02550，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e024f2
// 地址：0x2e024f2
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e024f2(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(param_1 + 4);
  iVar7 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(iVar3 + 0x138);
  if (iVar4 <= iVar7 - iVar6) {
    *(int *)(param_1 + 8) = iVar6 + iVar4;
  }
  if ((*(uint *)(iVar3 + -0x8c) >> 1 & 1) == 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 0x100);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
    return false;
  }
  iVar5 = *(int *)(param_1 + 0x10);
  do {
    iVar1 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0xc));
    if (iVar1 != 0) goto LAB_ram_02e02550;
    pcVar2 = *(code **)(iVar5 + 8);
    iVar1 = (*pcVar2)(param_1,pcVar2);
  } while (iVar1 == 1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
  }
LAB_ram_02e02550:
  iVar4 = iVar4 + (iVar6 - *(int *)(param_1 + 4));
  *(int *)(iVar3 + 0x138) = iVar4;
  FUN_ram_02d7e2fa(*(undefined4 *)(iVar3 + 0x108),iVar4);
  *(int *)(param_1 + 8) = iVar7;
  if (iVar4 == 0) {
    FUN_ram_02d7e2fa(*(undefined4 *)(iVar3 + 0x108),0);
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 0x100);
  }
  return *(int *)(param_1 + 4) != iVar7;
}
