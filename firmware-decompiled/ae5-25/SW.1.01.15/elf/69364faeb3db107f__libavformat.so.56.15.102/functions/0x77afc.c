// 功能：功能未能确认；函数体调用了 FUN_00077764。
// 名称：FUN_00077afc
// 地址：0x77afc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00077afc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00077764(param_1,param_2 + 0x58,param_3,param_4,1);
  if (0 < iVar1) {
    *(uint *)(param_2 + 0xc0) = *(uint *)(param_2 + 0xc0) | 1;
  }
  return;
}
