// 功能：功能未能确认；可见对 _Unwind_VRS_Get 的调用。
// 名称：FUN_000a8b1c
// 地址：0xa8b1c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000a8b1c(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint local_c;

  _Unwind_VRS_Get(param_1,0,0xf,0,&local_c);
  if (0 < *param_2) {
    *param_2 = *param_2 + -1;
    return 0;
  }
  iVar1 = (*(code *)param_2[2])(param_2[4],(local_c & 0xfffffffe) - 1);
  param_2[5] = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 5;
  }
  return uVar2;
}
