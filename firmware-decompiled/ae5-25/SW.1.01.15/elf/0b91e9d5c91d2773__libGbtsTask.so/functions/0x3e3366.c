// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003e3366
// 地址：0x3e3366
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e3366(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = (*_DAT_38600001)();
  if (iVar1 == 0) {
    thunk_EXT_FUN_b4031006(param_1,param_2);
    return;
  }
  (*_DAT_4d840001)(0x6e,*(undefined4 *)(param_1 + 0x10),param_2);
  return;
}
