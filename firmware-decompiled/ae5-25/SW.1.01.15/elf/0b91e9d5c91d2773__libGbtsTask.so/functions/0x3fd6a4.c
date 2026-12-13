// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fd6a4
// 地址：0x3fd6a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003fd6a4(void)

{
  undefined4 uVar1;

  if ((((_DAT_04e0000d == 0) || (DAT_745c001d != '(')) && (DAT_745c001d != ' ')) &&
     (DAT_745c001d != ',')) {
    uVar1 = thunk_EXT_FUN_b4031000();
    return uVar1;
  }
  return 0;
}
