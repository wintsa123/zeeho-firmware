// 功能：功能未能确认；函数体调用了 FUN_000a8ab8。
// 名称：FUN_000a8ac4
// 地址：0xa8ac4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a8ac4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_000a8ab8(1,param_2 + 4 + param_1,param_3,param_1,param_4);
  if (iVar1 != 0) {
    *(int *)(iVar1 + (4U - iVar1 & 7)) = iVar1;
  }
  return;
}
