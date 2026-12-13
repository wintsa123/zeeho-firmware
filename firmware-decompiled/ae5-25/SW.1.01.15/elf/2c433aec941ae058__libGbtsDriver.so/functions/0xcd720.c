// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000cd720
// 地址：0xcd720
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000cd720(undefined4 param_1)

{
  undefined1 uVar1;

  thunk_EXT_FUN_100162d6();
  uVar1 = DAT_0000294a;
  DAT_0000294a = 0;
  thunk_EXT_FUN_10014018(param_1);
  DAT_0000294a = uVar1;
  thunk_EXT_FUN_1001636e();
  return;
}
