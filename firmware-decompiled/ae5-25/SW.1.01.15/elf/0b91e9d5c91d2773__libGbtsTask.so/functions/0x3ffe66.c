// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003ffe66
// 地址：0x3ffe66
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003ffe66(void)

{
  undefined4 uVar1;
  int unaff_r5;

  if ((*(char *)(unaff_r5 * 0x8000 + 2) == '\x01') && (DAT_0e00000b == '\x06')) {
    uVar1 = (*_DAT_0e000002)(_DAT_0e000002,6,unaff_r5 * 0x8000);
    (*_DAT_78600001)(10,uVar1,0x188c4001,2);
    return;
  }
  thunk_EXT_FUN_b4031000();
  return;
}
