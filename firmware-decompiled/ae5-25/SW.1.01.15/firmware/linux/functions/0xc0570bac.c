// 功能：功能未能确认；可见对 gckVIDMEM_HANDLE_Lookup、gckKERNEL_RemoveProcessDB 的调用。
// 名称：gckKERNEL_ReleaseVideoMemory
// 地址：0xc0570bac
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_ReleaseVideoMemory(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iStack_1c;

  iVar1 = gckVIDMEM_HANDLE_Lookup();
  if ((-1 < iVar1) &&
     (iVar1 = gckKERNEL_RemoveProcessDB
                        (param_1,param_2,
                         *(int *)(iStack_1c + 0x14) << 0x10 | *(int *)(iStack_1c + 0x10) << 8 | 1,
                         param_3), -1 < iVar1)) {
    gckVIDMEM_HANDLE_Dereference(param_1,param_2,param_3);
    gckVIDMEM_NODE_Dereference(param_1,iStack_1c);
    iVar1 = 0;
  }
  return iVar1;
}
