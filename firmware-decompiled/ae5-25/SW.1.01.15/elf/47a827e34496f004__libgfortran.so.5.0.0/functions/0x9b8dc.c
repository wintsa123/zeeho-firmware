// 功能：功能未能确认；函数体调用了 FUN_00099754、FUN_00099860。
// 名称：FUN_0009b8dc
// 地址：0x9b8dc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009b8dc(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_2[4];
  if ((iVar2 < 0) || (iVar2 == 0 && *param_2 == 0x20)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x9c) + 0x5c);
    iVar2 = param_4;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x9c) + 0x5c);
  }
  if (iVar1 == 0) {
    FUN_00099754();
    return;
  }
  FUN_00099860(param_1,param_3,param_4,iVar2);
  return;
}
