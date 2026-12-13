// 功能：功能未能确认；函数体调用了 FUN_000391b0、FUN_0006f8b8。
// 名称：FUN_0006f940
// 地址：0x6f940
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0006f940(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  int iVar2;
  undefined8 uVar3;

  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0x2c);
  uVar3 = FUN_000391b0(**(undefined4 **)(iVar1 + 0x10));
  if (((int)uVar3 == -0x20464f45) && (*(int *)(iVar2 + 0x14) != 0)) {
    FUN_0006f8b8(iVar1,(int)((ulonglong)uVar3 >> 0x20),extraout_r2,param_4);
    return;
  }
  return;
}
