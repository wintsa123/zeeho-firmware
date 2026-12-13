// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_000a9992
// 地址：0xa9992
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a9992(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;

  *param_3 = 0;
  if (*param_1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_000a9824(param_2,param_1 + 2,*param_1);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      *param_1 = 0;
      *param_3 = iVar1;
      uVar2 = 1;
    }
  }
  return uVar2;
}
