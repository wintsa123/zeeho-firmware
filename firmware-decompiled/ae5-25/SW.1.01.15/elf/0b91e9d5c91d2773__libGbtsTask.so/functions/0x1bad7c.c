// 功能：将 param_2 写入 param_1 偏移 0xf2 处的字段。
// 名称：StateChange
// 地址：0x1bad7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001bad9e) */

void StateChange(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xf2) = param_2;
  return;
}
