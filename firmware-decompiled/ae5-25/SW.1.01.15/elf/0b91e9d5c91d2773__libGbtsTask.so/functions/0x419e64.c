// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00419e64
// 地址：0x419e64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00419e64(int param_1)

{
  if (DAT_02500001 < *(byte *)(param_1 + 0x105)) {
    *(byte *)(param_1 + 0x105) = DAT_02500001;
  }
  _DAT_01630005 = *(undefined2 *)(param_1 + 0x2c0);
  _DAT_01630007 = 0;
  _DAT_0163000b = 0;
  _DAT_01630009 = 0;
  return;
}
