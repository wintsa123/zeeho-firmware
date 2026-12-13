// 功能：功能未能确认；函数体调用了 FUN_00014308、FUN_00012f00。
// 名称：FUN_00015694
// 地址：0x15694
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

int FUN_00015694(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_3 + 8);
  iVar1 = FUN_00014308(param_2,param_1,param_3,param_4,param_6,*(undefined4 *)(param_1 + 0xcc));
  if (iVar1 == 0) {
    if (*(int *)(iVar2 + 0x214) == 0) {
      FUN_00012f00(*(undefined4 *)(iVar2 + 4),iVar2,param_2);
    }
    FUN_000154f0(iVar2,*(undefined4 *)(param_1 + 0x17c),0);
  }
  return iVar1;
}
