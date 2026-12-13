// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f9afc
// 地址：0xf9afc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f9afc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_001181fe(*(undefined1 *)(param_1 + 0x2b5));
  if (iVar1 != 0) {
    FUN_00118030(param_1);
    FUN_00118000(*(undefined1 *)(param_1 + 0x2b5));
  }
  if ((LAB_0001ad5e == '\n') && (DAT_000572e5 == '\x01')) {
    (*(code *)0)(*(undefined1 *)(param_1 + 0x1f2),8);
  }
  thunk_EXT_FUN_10059a20(param_1,param_2,param_3,param_4);
  _DAT_00000aa0 = 0xffffffff;
  return;
}
