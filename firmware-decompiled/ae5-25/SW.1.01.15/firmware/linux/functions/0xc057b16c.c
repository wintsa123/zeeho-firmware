// 功能：功能未能确认；可见对 gckVIDMEM_HANDLE_LookupAndReference、gckOS_Allocate 的调用。
// 名称：gckVIDMEM_NODE_GetFd
// 地址：0xc057b16c
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckVIDMEM_NODE_GetFd(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 *apuStack_1c [2];

  uStack_20 = 0;
  apuStack_1c[0] = (undefined4 *)0x0;
  iVar1 = gckVIDMEM_HANDLE_LookupAndReference(param_1,param_2,&uStack_20);
  if (-1 < iVar1) {
    iVar1 = gckOS_Allocate(*(undefined4 *)(param_1 + 4),0xc,apuStack_1c);
    if (-1 < iVar1) {
      *apuStack_1c[0] = 0xc057a9a1;
      apuStack_1c[0][1] = param_1;
      apuStack_1c[0][2] = uStack_20;
      iVar1 = gckOS_GetFd("vidmem",apuStack_1c[0],param_3);
      if (-1 < iVar1) {
        return 0;
      }
    }
    gckVIDMEM_NODE_Dereference(param_1,uStack_20);
  }
  if (apuStack_1c[0] == (undefined4 *)0x0) {
    return iVar1;
  }
  gckOS_Free(*(undefined4 *)(param_1 + 4));
  return iVar1;
}
