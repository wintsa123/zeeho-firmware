// 功能：功能未能确认；函数体调用了 FUN_0008b934、FUN_0008b908。
// 名称：FUN_00053bcc
// 地址：0x53bcc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00053bcc(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0008b934();
  DAT_000d9b9c = DAT_000d9b9c - (iVar1 + 8U & 0xfffffff8);
  FUN_0008b908(DAT_000d9b9c,param_1);
  return;
}
