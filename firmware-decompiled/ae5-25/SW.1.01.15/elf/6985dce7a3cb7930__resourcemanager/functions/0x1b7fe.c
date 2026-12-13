// 功能：功能未能确认；函数体调用了 FUN_0001b7ea、FUN_00022e1c。
// 名称：FUN_0001b7fe
// 地址：0x1b7fe
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001b7fe(int param_1,undefined4 param_2)

{
  int iVar1;
  int iStack_18;
  undefined4 uStack_14;

  iVar1 = *(int *)(param_1 + 4);
  iStack_18 = param_1;
  uStack_14 = param_2;
  FUN_0001b7ea(&iStack_18,iVar1 + 0xac);
  FUN_00022e1c(iVar1,8,&iStack_18);
  FUN_0001ab9c(&uStack_14);
  return;
}
