// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00410420
// 地址：0x410420
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00410420(undefined4 param_1,int param_2,int param_3)

{
  if (*(char *)(*(int *)(param_2 + 0x164) + 0x1d) == '\0') {
    (*_DAT_4ec80000)(param_2,0x24,*(undefined1 *)(param_3 + 4),0);
    return;
  }
  thunk_EXT_FUN_b4031006(param_1,param_2,param_3);
  return;
}
