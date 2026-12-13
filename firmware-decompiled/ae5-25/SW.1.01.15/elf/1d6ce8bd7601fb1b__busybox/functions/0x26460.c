// 功能：功能未能确认；函数体调用了 FUN_00097846、FUN_000263f0。
// 名称：FUN_00026460
// 地址：0x26460
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00026460(undefined4 param_1)

{
  int iVar1;

  while (iVar1 = FUN_00097846(&DAT_000d92ac), iVar1 != 0) {
    FUN_000263f0(iVar1,DAT_000d9230,param_1,10);
    FUN_0008603c(iVar1);
  }
  return;
}
