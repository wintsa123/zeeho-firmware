// 功能：功能未能确认；函数体调用了 FUN_00027a52、FUN_00045530。
// 名称：FUN_00045294
// 地址：0x45294
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00045294(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_1;
  iVar3 = *param_2;
  iVar1 = FUN_00027a52(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar3 + 4));
  if (iVar1 == 0) {
    iVar1 = FUN_00045530(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar3 + 0xc));
  }
  return iVar1;
}
