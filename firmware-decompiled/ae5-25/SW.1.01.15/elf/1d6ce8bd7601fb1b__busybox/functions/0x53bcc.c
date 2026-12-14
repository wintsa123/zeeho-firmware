// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0008b908，操作全局量 DAT_000d9b9c。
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
