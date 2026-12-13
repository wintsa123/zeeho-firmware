// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckCONTEXT_Destroy 的调用。
// 名称：gckCOMMAND_Detach
// 地址：0xc0574414
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckCOMMAND_Detach(int param_1,int param_2)

{
  int iVar1;

  iVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x2c),0xffffffff
                            );
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = gckCONTEXT_Destroy(param_2);
  if (-1 < iVar1) {
    if (*(int *)(param_1 + 0x70) == param_2) {
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    iVar1 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x2c));
    if (-1 < iVar1) {
      return 0;
    }
  }
  gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x2c));
  return iVar1;
}
