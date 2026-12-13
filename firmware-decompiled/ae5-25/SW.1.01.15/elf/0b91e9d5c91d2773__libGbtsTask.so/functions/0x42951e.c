// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0042951e
// 地址：0x42951e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042951e(int param_1)

{
  int iVar1;
  int iVar2;

  param_1 = param_1 * 0x10;
  *(undefined4 *)(&DAT_8f6c0001 + param_1) = 0;
  *(undefined4 *)(param_1 + -0x7093fffb) = 0;
  *(undefined4 *)(param_1 + -0x7093fff7) = 0;
  *(undefined4 *)(param_1 + -0x7093fff3) = 0;
  iVar1 = (*_DAT_8fac0001)();
  iVar2 = thunk_EXT_FUN_b403100a((uint)_DAT_51080009 << 5,10);
  *(uint *)(param_1 + -0x7093fff7) = iVar1 + iVar2 & 0xfffffff;
  return;
}
