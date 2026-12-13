// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a5f7c
// 地址：0xa5f7c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000a5f7c(undefined1 *param_1)

{
  if (param_1 != (undefined1 *)0x0) {
    *param_1 = 0;
    *(undefined2 *)(param_1 + 2) = 0x1000;
    *(undefined2 *)(param_1 + 4) = 0;
    *(undefined2 *)(param_1 + 6) = 0;
  }
  return;
}
