// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac、FUN_00080db4，使用字符串 "restart failed"，并访问全局量 DAT_000d9a80，读写参数对象字段。
// 名称：FUN_00067084
// 地址：0x67084
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00067084(void)

{
  int iVar1;

  FUN_000974ac("restart failed");
  iVar1 = DAT_000d9a80;
  *(undefined4 *)(DAT_000d9a80 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  FUN_00080db4(*(undefined4 *)(iVar1 + 0x54));
  return;
}
