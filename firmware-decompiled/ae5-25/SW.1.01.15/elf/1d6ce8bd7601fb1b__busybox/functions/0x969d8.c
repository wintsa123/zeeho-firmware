// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c630，包含循环遍历，读写参数对象字段。
// 名称：FUN_000969d8
// 地址：0x969d8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000969d8(int param_1)

{
  int iVar1;

  FUN_0001c630(3,param_1,0x100000);
  iVar1 = 0;
  do {
    *(byte *)(param_1 + iVar1) = *(byte *)(param_1 + iVar1) & 1;
    iVar1 = iVar1 + 0x200;
  } while (iVar1 != 0x100000);
  return;
}
