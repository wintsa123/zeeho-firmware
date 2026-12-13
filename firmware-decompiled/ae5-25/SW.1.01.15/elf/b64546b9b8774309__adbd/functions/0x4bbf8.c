// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_0004bbf8
// 地址：0x4bbf8
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004bbf8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    if (((*(uint *)(param_2 + 0x28) & 2) == 0) || ((*(uint *)(param_2 + 0x2c) & 2) != 0)) {
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = FUN_0004b872(param_2);
    if (iVar1 == 2) {
      iVar1 = 0;
    }
  }
  return iVar1;
}
