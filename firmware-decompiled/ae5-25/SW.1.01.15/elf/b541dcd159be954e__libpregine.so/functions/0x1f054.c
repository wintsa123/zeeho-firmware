// 功能：功能未能确认；可见对 _FS_GetOneFromPool 的调用。
// 名称：_FS_OpenFileHandle
// 地址：0x1f054
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void _FS_OpenFileHandle(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  int iVar3;

  iVar1 = _FS_GetOneFromPool(param_1,0,param_3,param_4,param_4);
  iVar3 = iVar1 * 0x18;
  *(undefined4 *)(pFSdatastrut + iVar3) = param_1;
  *(undefined4 *)(pFSdatastrut + iVar3 + 0xc) = 0x7fffffff;
  *(undefined4 *)(pFSdatastrut + iVar3 + 0x10) = param_2;
  if (*(int *)(pFSdatastrut + iVar3 + 4) == 0) {
    pvVar2 = malloc(0x10000);
    *(undefined4 *)(pFSdatastrut + iVar3 + 8) = 0x8000;
    *(void **)(pFSdatastrut + iVar3 + 4) = (void *)((int)pvVar2 + (iVar1 + -1) * 0x8000);
    return;
  }
  return;
}
