// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019878，操作全局量 DAT_000d9a7c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019914
// 地址：0x19914
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00019914(void)

{
  while( true ) {
    if (*(uint *)(DAT_000d9a7c + 0x18) <= *(uint *)(DAT_000d9a7c + 0x14)) break;
    FUN_00019878();
  }
  return;
}
