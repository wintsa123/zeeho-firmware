// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_MemCopy 的调用。
// 名称：gckHARDWARE_QueryContextProfile
// 地址：0xc057dbe8
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckHARDWARE_QueryContextProfile(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x10);
  iVar1 = gckOS_AcquireMutex(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x30),0xffffffff);
  if (-1 < iVar1) {
    gckOS_MemCopy(param_4,param_3 + 0x14c,0xd0);
    gckOS_ZeroMemory(param_3 + 0x14c,0xd0);
    gckOS_ReleaseMutex(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x30));
    iVar1 = 0;
  }
  return iVar1;
}
