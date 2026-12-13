// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d7c9a
// 地址：0xd7c9a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000d7c9a(int param_1,int param_2)

{
  uint uVar1;

  if (param_2 != 1) {
    uRam00026de2 = 0xf7ef;
    uRam00026de4 = 0xedf6;
    return;
  }
  uVar1 = thunk_EXT_FUN_10097f84(0xc80,*(undefined2 *)(param_1 + 8));
  if ((uVar1 < 0x10000) && (uVar1 < 10)) {
    uVar1 = 10;
  }
  else if (0xffff < uVar1) {
    uVar1 = 0xffff;
  }
                    /* WARNING: Read-only address (ram,0x00026de4) is written */
  uRam00026de4 = (short)uVar1;
                    /* WARNING: Read-only address (ram,0x00026de2) is written */
  uRam00026de2 = (short)uVar1;
  return;
}
