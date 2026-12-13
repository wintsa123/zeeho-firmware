// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_ReleaseMutex 的调用。
// 名称：gckHEAP_Free
// 地址：0xc0578dbc
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckHEAP_Free(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_2 == 0) {
    return -1;
  }
  iVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),0xffffffff);
  if (-1 < iVar1) {
    uVar2 = *(uint *)(param_2 + -8);
    *(undefined4 *)(param_2 + -4) = 0;
    uVar3 = *(uint *)(param_1 + 0x18);
    *(uint *)(param_1 + 0x18) = uVar3 - uVar2;
    *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) - (uint)(uVar3 < uVar2);
    gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    iVar1 = 0;
  }
  return iVar1;
}
