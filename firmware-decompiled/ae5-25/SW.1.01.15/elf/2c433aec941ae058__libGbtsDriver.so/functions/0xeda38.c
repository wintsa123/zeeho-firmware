// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000eda38
// 地址：0xeda38
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000eda38(int param_1,undefined *param_2)

{
  undefined4 uVar1;

  if (((param_2 == (undefined *)0x100bcb20) && (*(char *)(param_1 + 3) == '\x15')) &&
     (*(char *)(param_1 + 2) == '\t')) {
    return 1;
  }
  if (param_2 == (undefined *)0x100bbf98) {
    param_2 = &DAT_00056b6a;
  }
  uVar1 = thunk_EXT_FUN_1004e9b0(param_1,param_2);
  return uVar1;
}
