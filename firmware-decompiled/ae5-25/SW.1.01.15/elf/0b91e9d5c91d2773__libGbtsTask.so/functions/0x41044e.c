// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041044e
// 地址：0x41044e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041044e(int param_1,int param_2)

{
  char cVar1;

  cVar1 = *(char *)(param_2 + 4);
  if (cVar1 == '\x0e') {
    if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\x01') goto LAB_0041047a;
  }
  else if ((cVar1 == '\b') && (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0')) {
LAB_0041047a:
    (*_DAT_4ea00001)(param_1,7,cVar1,0);
    return;
  }
  thunk_EXT_FUN_b4031006();
  return;
}
