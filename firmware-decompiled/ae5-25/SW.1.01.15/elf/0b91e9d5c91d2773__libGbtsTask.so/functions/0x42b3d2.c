// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0042b3d2
// 地址：0x42b3d2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042b3d2(ushort *param_1)

{
  int iVar1;

  if (*param_1 != 0xfc0e0001) {
    thunk_EXT_FUN_b4031008(param_1);
    return;
  }
  if (*(char *)((int)param_1 + 3) == '\0') {
    (*_DAT_5bd80001)();
  }
  else if (*(char *)((int)param_1 + 3) == '\x01') {
    (*_DAT_0d280001)();
    (*_DAT_0d280001)(9,4);
    iVar1 = (*_DAT_5c040001)();
    if (iVar1 != 0) {
      (*_DAT_5c040001)();
    }
    (*_DAT_5b700001)();
    (*_DAT_5b700001)();
  }
  iVar1 = (*_DAT_5ce80001)(0xfc0e0001,1,0);
  if (iVar1 != 0) {
    (*_DAT_17780001)();
  }
  (*_DAT_17780001)(param_1);
  return;
}
