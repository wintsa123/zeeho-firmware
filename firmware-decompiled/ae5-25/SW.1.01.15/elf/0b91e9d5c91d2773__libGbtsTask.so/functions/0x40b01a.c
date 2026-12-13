// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040b01a
// 地址：0x40b01a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040b01a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0042971c(*(undefined1 *)(param_1 + 0x2b5));
  if (iVar1 != 0) {
    FUN_0042954e(param_1);
    FUN_0042951e(*(undefined1 *)(param_1 + 0x2b5));
  }
  if ((DAT_72e5000f == '\n') && (DAT_12780005 == '\x01')) {
    (*_DAT_12780005)(*(undefined1 *)(param_1 + 0x1f2),8);
  }
  thunk_EXT_FUN_b4031004(param_1,param_2,param_3,param_4);
  _DAT_82aa0044 = 0xffffffff;
  return;
}
