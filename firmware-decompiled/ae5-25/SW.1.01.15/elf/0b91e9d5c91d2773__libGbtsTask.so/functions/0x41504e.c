// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041504e
// 地址：0x41504e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041504e(void)

{
  undefined1 uVar1;

  uVar1 = DAT_d5c00009;
  if (((int)((uint)DAT_d5c00007 << 0x1c) < 0) && (_DAT_d5c00015 <= _DAT_d5c00013)) {
    DAT_82880009 = DAT_82880018;
  }
  if ((((DAT_d5c00007 & 7) >> 2 != 1 || DAT_0a5c0000 != '\0') || (_DAT_0a5c0034 << 8 < 0)) ||
     (DAT_7f300018 != '\0')) {
    DAT_d5c00009 = 0;
    DAT_3920001f = 0;
  }
  thunk_EXT_FUN_b4031004();
  DAT_d5c00009 = uVar1;
  return;
}
