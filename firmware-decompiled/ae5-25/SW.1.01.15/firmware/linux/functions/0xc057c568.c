// 功能：功能未能确认；可见对 gckOS_DestroySemaphore、gckOS_DeleteMutex 的调用。
// 名称：gckHARDWARE_Destroy
// 地址：0xc057c568
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckHARDWARE_Destroy(undefined4 *param_1)

{
  uint uVar1;

  gckOS_DestroySemaphore(param_1[2],param_1[0x2a]);
  gckOS_DeleteMutex(param_1[2],param_1[0x22]);
  gckOS_StopTimer(param_1[2],param_1[0x33]);
  gckOS_DestroyTimer(param_1[2],param_1[0x33]);
  gckOS_AtomDestroy(param_1[2],param_1[0x35]);
  gckOS_AtomDestroy(param_1[2],param_1[0x17d]);
  gckOS_FreeNonPagedMemory(param_1[2],param_1[0x181],param_1[0x17e],param_1[0x17f]);
  *param_1 = 0;
  uVar1 = gckOS_Free(param_1[2],param_1);
  return uVar1 & (int)uVar1 >> 0x1f;
}
