// 功能：功能未能确认；可见对 _FS_GetOneFromPool、plf_mem_noncache_alloc 的调用。
// 名称：_FS_OpenFileHandle
// 地址：0x275b4
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* _FS_OpenFileHandle(int, int) */

void _FS_OpenFileHandle(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = _FS_GetOneFromPool(param_1,(uint *)0x0);
  iVar1 = iVar1 * 0x1c;
  *(int *)(pFSdatastrut + iVar1) = param_1;
  *(undefined4 *)(pFSdatastrut + iVar1 + 0xc) = 0x7fffffff;
  *(int *)(pFSdatastrut + iVar1 + 0x10) = param_2;
  if (*(int *)(pFSdatastrut + iVar1 + 4) != 0) {
    return;
  }
  iVar2 = plf_mem_noncache_alloc(0x8000);
  *(int *)(pFSdatastrut + iVar1 + 0x18) = iVar2;
  if (iVar2 == 0) {
    *(undefined4 *)(pFSdatastrut + iVar1 + 4) = 0;
    *(undefined4 *)(pFSdatastrut + iVar1 + 8) = 0;
    puts("alloc plf mem failed");
    return;
  }
  *(undefined4 *)(pFSdatastrut + iVar1 + 4) = *(undefined4 *)(iVar2 + 4);
  *(undefined4 *)(pFSdatastrut + iVar1 + 8) = 0x8000;
  return;
}
