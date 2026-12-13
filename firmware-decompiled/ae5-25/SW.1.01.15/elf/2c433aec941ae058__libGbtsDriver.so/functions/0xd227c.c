// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d227c
// 地址：0xd227c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000d227c(int param_1)

{
  undefined4 uVar1;

  uVar1 = (*(code *)4)();
  *(undefined4 *)((uint)*(byte *)(param_1 + 0xad) * 4 + 0x26d60) = uVar1;
  thunk_EXT_FUN_1005da6c(param_1);
  return;
}
