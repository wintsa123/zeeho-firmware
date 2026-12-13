// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_000841dc
// 地址：0x841dc
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_000841dc(int *param_1,undefined4 param_2)

{
  int iVar1;

  if (*param_1 == 0) {
    iVar1 = FUN_0009a12c();
    *param_1 = iVar1;
    if (*param_1 == 0) {
      return false;
    }
  }
  else {
    iVar1 = FUN_0003ff6c(*param_1,param_2);
    if (iVar1 != -1) {
      return true;
    }
  }
  iVar1 = FUN_0003ffa8(*param_1,param_2);
  return iVar1 != 0;
}
