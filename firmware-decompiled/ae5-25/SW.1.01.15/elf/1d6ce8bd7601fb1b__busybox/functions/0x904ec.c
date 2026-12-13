// 功能：功能未能确认；函数体调用了 FUN_000904c0、FUN_0008b934。
// 名称：FUN_000904ec
// 地址：0x904ec
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000904ec(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_000904c0(0,param_1,0x7fffffff);
  if (iVar1 == -1) {
    FUN_0008b934(param_1);
    return;
  }
  return;
}
