// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033a35a
// 地址：0x33a35a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0033a35a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00328154();
  if ((iVar1 == 0) && (iVar1 = FUN_0033a032(param_1), iVar1 != 0)) {
    FUN_0033a21e(4,param_1,param_2);
    if (_DAT_b5a3a392 != (code *)0x0) {
      (*_DAT_b5a3a392)();
    }
  }
  return;
}
