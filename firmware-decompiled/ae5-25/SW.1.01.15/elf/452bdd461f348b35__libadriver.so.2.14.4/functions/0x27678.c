// 功能：功能未能确认；可见对 _FS_GetOneFromPool、plf_mem_free 的调用。
// 名称：_FS_GetFileTempReadBuffer
// 地址：0x27678
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* _FS_GetFileTempReadBuffer(int, unsigned int, unsigned int*) */

undefined4 _FS_GetFileTempReadBuffer(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint local_24 [2];

  iVar2 = _FS_GetOneFromPool(param_1,local_24);
  iVar1 = iVar2 * 0x1c;
  if (*(uint *)(pFSdatastrut + iVar1 + 8) < param_2) {
    if (*(int *)(pFSdatastrut + iVar1 + 4) != 0) {
      plf_mem_free(*(lambo86_mem_addr **)(pFSdatastrut + iVar1 + 0x18));
      *(undefined4 *)(pFSdatastrut + iVar1 + 0x18) = 0;
      *(undefined4 *)(pFSdatastrut + iVar1 + 4) = 0;
      *(undefined4 *)(pFSdatastrut + iVar1 + 8) = 0;
    }
  }
  else if (*(int *)(pFSdatastrut + iVar1 + 4) != 0) goto joined_r0x000276f8;
  puVar3 = (uint *)plf_mem_noncache_alloc(0x8000);
  iVar1 = iVar2 * 0x1c;
  uVar5 = *puVar3;
  uVar4 = puVar3[1];
  *(uint **)(pFSdatastrut + iVar1 + 0x18) = puVar3;
  *(uint *)(pFSdatastrut + iVar1 + 4) = uVar4;
  *param_3 = uVar5;
  *(uint *)(pFSdatastrut + iVar1 + 8) = param_2;
  *(undefined4 *)(pFSdatastrut + iVar1 + 0x14) = 0;
joined_r0x000276f8:
  if (local_24[0] == 0) {
    *(int *)(pFSdatastrut + iVar2 * 0x1c) = param_1;
    *(undefined4 *)(pFSdatastrut + iVar2 * 0x1c + 0xc) = 10;
  }
  else {
    *(int *)(pFSdatastrut + iVar2 * 0x1c + 0xc) = *(int *)(pFSdatastrut + iVar2 * 0x1c + 0xc) + -1;
  }
  return *(undefined4 *)(pFSdatastrut + iVar2 * 0x1c + 4);
}
