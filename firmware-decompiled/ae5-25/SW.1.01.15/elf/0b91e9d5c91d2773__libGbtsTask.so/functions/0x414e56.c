// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00414e56
// 地址：0x414e56
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00414e56(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = (*_DAT_17940001)();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = (*_DAT_17940001)(param_1,0);
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}
