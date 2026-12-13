// 功能：功能未能确认；函数体调用了 FUN_0002791c、FUN_0003cdc0。
// 名称：FUN_00027954
// 地址：0x27954
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00027954(int param_1,int param_2)

{
  int iVar1;

  if ((*(int *)(*(int *)(param_1 + 0x10c) + 8) != 1) || (*(int *)(param_2 + 0x29c) == 0)) {
    FUN_0002791c(param_1);
    return;
  }
  iVar1 = FUN_0003cdc0(param_1,param_2 + 0x248,"SIZE %s");
  if (iVar1 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0x17;
  }
  return;
}
