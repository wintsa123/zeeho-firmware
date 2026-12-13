// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0042bee0
// 地址：0x42bee0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0042bee0(undefined1 *param_1,undefined4 param_2)

{
  if ((((param_1 == &DAT_ab880001) || (param_1 == (undefined1 *)0xab8800a9)) ||
      (param_1 == (undefined1 *)0xab8800b5)) || (param_1 == (undefined1 *)0xab87fff5)) {
    param_2 = 1;
  }
  thunk_EXT_FUN_b4031000(param_1,param_2);
  return;
}
