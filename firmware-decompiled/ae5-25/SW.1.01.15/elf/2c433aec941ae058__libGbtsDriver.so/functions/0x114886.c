// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00114886
// 地址：0x114886
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00114886(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int extraout_r1;

  if (param_5 == 1) {
    return *(undefined1 *)(param_1 + ((uint)(param_2 * param_4) >> 0x10));
  }
  thunk_EXT_FUN_100b854e(param_3);
  return *(undefined1 *)(param_1 + extraout_r1);
}
