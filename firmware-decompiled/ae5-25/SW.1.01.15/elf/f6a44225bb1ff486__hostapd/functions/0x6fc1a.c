// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006fc0a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006fc1a
// 地址：0x6fc1a
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006fc1a(void)

{
  int iVar1;

  iVar1 = FUN_0006fc0a();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = 1;
  }
  return;
}
