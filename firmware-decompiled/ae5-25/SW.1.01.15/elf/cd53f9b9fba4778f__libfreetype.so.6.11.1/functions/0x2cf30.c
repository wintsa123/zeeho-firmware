// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ce94，读写参数对象字段。
// 名称：FUN_0002cf30
// 地址：0x2cf30
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002cf30(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  FUN_0002ce94(*(undefined4 *)(iVar1 + 0x14));
  *(undefined1 *)(iVar1 + 0x40) = 0;
  return;
}
