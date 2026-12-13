// 功能：功能未能确认；函数体调用了 FUN_0003cd9c、FUN_00031012。
// 名称：FUN_0001b75c
// 地址：0x1b75c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001b75c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,"RestartRecordGetZoneData: ResourceRecords",param_3,DAT_0007ad18,param_1,param_2)
    ;
  }
  for (piVar3 = *(int **)(param_1 + 0x2164); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    if ((((piVar3[7] == 0) && (*(char *)((int)piVar3 + 0x4a) == '\0')) &&
        (iVar1 = FUN_00031012(piVar3[8]), iVar1 == 0)) && (piVar3[0x39] != 8)) {
      if (piVar3[0x40] != 0) {
        *(undefined2 *)((int)piVar3 + 0xf2) = 0;
        FUN_00018c1c(param_1);
      }
      uVar2 = FUN_0002c65c(param_1,piVar3[8],0,0x2e4f1,piVar3);
      piVar3[0x40] = uVar2;
    }
  }
  return;
}
