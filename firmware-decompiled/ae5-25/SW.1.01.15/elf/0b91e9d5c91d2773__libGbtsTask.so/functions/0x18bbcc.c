// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x87 处的操作。
// 名称：ScSetHciStatusIfUnset
// 地址：0x18bbcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018bbf4) */

void ScSetHciStatusIfUnset(int param_1,undefined1 param_2)

{
  if (*(char *)(param_1 + 0x87) == '\x1f') {
    *(undefined1 *)(param_1 + 0x87) = param_2;
  }
  return;
}
