// 功能：功能未能确认；可见对 strcmp、sprintf 的调用。
// 名称：FUN_41cb8904
// 地址：0x41cb8904
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int FUN_41cb8904(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char acStack_58 [68];

  iVar1 = FUN_41cb888c();
  if ((iVar1 == 0) && (iVar2 = strcmp(param_2,"address"), iVar2 == 0)) {
    iVar1 = sprintf(acStack_58,"%p",*(undefined4 *)(param_3 + 8));
    FUN_41cb86b0(param_1,acStack_58,iVar1);
    return 1;
  }
  return iVar1;
}
