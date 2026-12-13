// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f7c74
// 地址：0x3f7c74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003f7c74(void)

{
  if (((DAT_ad500018 == '\x01') && (DAT_72e4000f == '\n')) && (_DAT_730c0007 == 0x2000)) {
    return 1;
  }
  return 0;
}
