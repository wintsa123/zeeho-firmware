// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f0a8，操作全局量 DAT_0007548c，根据条件分支处理，返回处理结果。
// 名称：FUN_000316e4
// 地址：0x316e4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000316e4(void)

{
  int iVar1;

  iVar1 = FUN_0002f0a8();
  if (iVar1 == 0) {
    return true;
  }
  return (*(uint *)(iVar1 + 4) & DAT_0007548c) != 0;
}
