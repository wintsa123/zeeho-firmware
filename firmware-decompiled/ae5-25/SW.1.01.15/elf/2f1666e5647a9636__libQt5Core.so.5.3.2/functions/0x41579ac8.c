// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_41579ac8
// 地址：0x41579ac8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41579ac8(int param_1,int param_2)

{
  void *pvVar1;
  int iStack_18;
  int local_14;

  iStack_18 = param_1;
  local_14 = param_2;
  FUN_414de02c(&iStack_18,param_1 + 8);
  local_14 = *(int *)(*(int *)(param_2 + 4) + 0x168);
  pvVar1 = (void *)FUN_4157a6e0(param_1 + 0xc,&local_14);
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  FUN_415785a0(&iStack_18);
  return;
}
