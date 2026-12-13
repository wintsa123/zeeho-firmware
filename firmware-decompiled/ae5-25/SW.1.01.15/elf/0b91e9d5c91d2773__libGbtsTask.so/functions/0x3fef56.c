// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fef56
// 地址：0x3fef56
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003fef56(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;

  if (((param_2 == &DAT_cb200001) && (*(char *)(param_1 + 3) == '\x15')) &&
     (*(char *)(param_1 + 2) == '\t')) {
    return 1;
  }
  if (param_2 == (undefined1 *)0xbf98100b) {
    param_2 = &DAT_51e80005;
  }
  uVar1 = thunk_EXT_FUN_b4031004(param_1,param_2);
  return uVar1;
}
