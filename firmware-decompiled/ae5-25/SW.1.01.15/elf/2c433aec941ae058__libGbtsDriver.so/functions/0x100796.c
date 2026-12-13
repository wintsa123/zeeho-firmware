// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00100796
// 地址：0x100796
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001007b2) */
/* WARNING: Removing unreachable block (ram,0x001007ca) */

void FUN_00100796(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x45) != '\x03') {
    DAT_000578c4 = 5;
  }
  thunk_EXT_FUN_1006939a(param_1,param_2);
  return;
}
