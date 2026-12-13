// 功能：功能未能确认。
// 名称：FUN_0003d0bc
// 地址：0x3d0bc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d0bc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (*DAT_00075880)(0xc,1,0x628,DAT_00075880,param_4);
  *(int *)(param_1 + 0x10c) = iVar1;
  if (iVar1 == 0) {
    return 0x1b;
  }
  *(byte *)(param_2 + 0x1b3) = *(byte *)(param_2 + 0x1b3) & 0xef;
  return 0;
}
