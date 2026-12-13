// 功能：功能未能确认；可见对 shmget、__errno_location 的调用。
// 名称：FUN_0003a91c
// 地址：0x3a91c
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_0003a91c(size_t param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar2 = DAT_00058538;
  iVar1 = *param_2;
  if (*param_2 == 0) {
    iVar1 = DAT_00058538 + 1;
    *param_2 = DAT_00058538;
    DAT_00058538 = iVar1;
    iVar1 = iVar2;
  }
  iVar2 = shmget(iVar1,param_1,0x3b6);
  if (iVar2 == -1) {
    piVar3 = __errno_location();
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioSharedMem.cpp","shrMalloc",0x24,
                 "Malloc for %u SharedMem Failed errno:%d\n",*param_2,*piVar3);
    return -1;
  }
  return iVar2;
}
