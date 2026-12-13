// 功能：功能未能确认；可见对 gckVIDMEM_HANDLE_Lookup、gckVIDMEM_HANDLE_Dereference 的调用。
// 名称：_ReleaseVideoMemoryHandle
// 地址：0xc057669c
// 组件：Linux
// 反编译器：Ghidra 12.2

int _ReleaseVideoMemoryHandle(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_1c [2];

  if (*param_3 != 0xe) {
    return 0;
  }
  iVar2 = param_3[8];
  iVar1 = gckVIDMEM_HANDLE_Lookup(param_1,*(undefined4 *)(param_2 + 0x148),iVar2,auStack_1c);
  if (-1 < iVar1) {
    *(undefined4 *)(param_2 + 0x2c) = 0;
    *(undefined4 *)(param_2 + 0x28) = auStack_1c[0];
    gckVIDMEM_HANDLE_Dereference(param_1,*(undefined4 *)(param_2 + 0x148),iVar2);
    iVar1 = 0;
  }
  return iVar1;
}
