// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f5a98
// 地址：0x3f5a98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f5a98(int param_1,int param_2)

{
  uint uVar1;

  if (param_2 != 1) {
    return;
  }
  uVar1 = thunk_EXT_FUN_b4031008(0xc80,*(undefined2 *)(param_1 + 8));
  if ((uVar1 < 0x6ddc0001) && (uVar1 < 10)) {
    uVar1 = 10;
  }
  else if (0x6ddc0000 < uVar1) {
    uVar1 = 0;
  }
  _DAT_01b8000a = (short)uVar1;
  _DAT_01b80008 = (short)uVar1;
  return;
}
