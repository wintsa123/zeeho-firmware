// 功能：功能未能确认；函数体调用了 FUN_0003baa0、FUN_0003bad8。
// 名称：FUN_0002d204
// 地址：0x2d204
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0002d204(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0003baa0(param_2);
  if (param_1 - 1U < 5) {
    param_1 = param_1 * 3;
    if (iVar1 == 2) {
      param_1 = param_1 + 1;
    }
    iVar1 = (&DAT_000b8500)[param_1];
  }
  else {
    iVar1 = 0;
  }
  iVar2 = FUN_0003bad8(param_2);
  return *(int *)(iVar2 + 8) * iVar1;
}
