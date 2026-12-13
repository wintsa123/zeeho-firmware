// 功能：将调用转交给 FUN_0003a7c0。
// 名称：FUN_000368d0
// 地址：0x368d0
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_000368d0(int param_1)

{
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/AudioBuffer.cpp",&DAT_00040ec8,0x118,
               "server:%d user:%d total:%d used:%d needFree:%d availFree:%d needUsed:%d availUsed:%d\n"
               ,*(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0x110),
               *(undefined4 *)(param_1 + 0x104),*(undefined4 *)(param_1 + 0x108),
               *(undefined4 *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x118),
               *(undefined4 *)(param_1 + 0x11c),*(undefined4 *)(param_1 + 0x114));
  return;
}
