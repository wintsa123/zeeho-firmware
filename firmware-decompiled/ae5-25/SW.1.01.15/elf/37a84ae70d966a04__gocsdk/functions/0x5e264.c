// 功能：功能未能确认；函数体调用了 FUN_0007679c。
// 名称：FUN_0005e264
// 地址：0x5e264
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0005e264(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x30);
  }
  iVar1 = FUN_0007679c(iVar1);
  return param_2 * *(int *)(iVar1 + 0x18) * 4 + *(int *)(iVar1 + 8);
}
