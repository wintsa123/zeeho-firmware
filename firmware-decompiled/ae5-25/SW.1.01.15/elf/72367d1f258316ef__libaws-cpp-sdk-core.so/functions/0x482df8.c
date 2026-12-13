// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_00482df8
// 地址：0x482df8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00482df8(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_00482cec(param_1,param_2);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) | 4;
    if (*param_1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (param_1[4] - param_2) + *param_1;
    }
  }
  return iVar1;
}
