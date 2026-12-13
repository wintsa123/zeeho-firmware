// 功能：功能未能确认。
// 名称：FUN_0003530c
// 地址：0x3530c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003530c(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(*(int *)(param_1 + 0x7c) + 0x264);
  *param_3 = 0;
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    return 0;
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x10);
  *param_2 = *(int *)(iVar1 + 0xc);
  *param_3 = uVar2;
  return 1;
}
