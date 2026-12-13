// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d2298
// 地址：0xd2298
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000d2298(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x28) + 0x10) + 0x110) + 0x26) =
         DAT_00000789;
  }
  thunk_EXT_FUN_1005e65a(param_1,param_2);
  FUN_000d7c9a(param_1,param_2);
  return;
}
