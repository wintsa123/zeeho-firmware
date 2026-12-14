// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004a120，操作全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_0004a318
// 地址：0x4a318
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004a318(undefined4 param_1)

{
  if (DAT_000d9a98 << 0x17 < 0) {
    FUN_0004a120(0x2e,param_1,0);
    return;
  }
  return;
}
