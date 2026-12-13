// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003eb89c
// 地址：0x3eb89c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_003eb89c(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int local_10;

  local_10 = 0;
  iVar2 = (*_DAT_3b340001)(param_1,&local_10);
  if (iVar2 == 0) {
    uVar1 = (*_DAT_91e00001)(*(undefined4 *)(*(int *)(local_10 + 0x10) + 0x3c));
  }
  else {
    uVar1 = 0x7f;
  }
  *param_2 = uVar1;
  return iVar2;
}
