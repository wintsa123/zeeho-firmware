// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d5e4a、FUN_000d5ff4、FUN_00073ec4、FUN_00020f40，根据条件分支处理，返回处理结果。
// 名称：FUN_000d6056
// 地址：0xd6056
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d6056(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  iVar5 = *param_1;
  iVar6 = *param_2;
  iVar1 = FUN_000d5e4a(iVar5,0x50f204);
  iVar2 = FUN_000d5e4a(iVar6,0x50f204);
  if (iVar1 == 0) {
    if (iVar2 != 0) {
      return 1;
    }
  }
  else {
    if (iVar2 == 0) {
      return -1;
    }
    uVar3 = FUN_000d5ff4(iVar5,0x50f204);
    uVar4 = FUN_000d5ff4(iVar6,0x50f204);
    iVar1 = FUN_00073ec4(uVar3,uVar4);
    FUN_00020f40(uVar3);
    FUN_00020f40(uVar4);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  iVar2 = *(int *)(iVar6 + 0x1c);
  iVar1 = *(int *)(iVar5 + 0x1c);
  if (iVar2 == iVar1) {
    iVar2 = *(int *)(iVar6 + 0x14);
    iVar1 = *(int *)(iVar5 + 0x14);
  }
  return iVar2 - iVar1;
}
