// 功能：功能未能确认；可见将 0xffffffff 写入 iVar2 偏移 0xc 处的操作。
// 名称：xfrm_replay_overflow_esn
// 地址：0xc06915d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc069160c) */
/* WARNING: Removing unreachable block (ram,0xc0691614) */
/* WARNING: Removing unreachable block (ram,0xc0691620) */

undefined4 xfrm_replay_overflow_esn(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x1e0) + 9) << 0x1e)) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x128);
  iVar1 = *(int *)(iVar2 + 4) + 1;
  *(int *)(iVar2 + 4) = iVar1;
  *(int *)(param_2 + 0x34) = iVar1;
  iVar1 = *(int *)(iVar2 + 0xc);
  *(int *)(param_2 + 0x38) = iVar1;
  if (*(int *)(iVar2 + 4) == 0) {
    iVar1 = iVar1 + 1;
    *(int *)(iVar2 + 0xc) = iVar1;
    *(int *)(param_2 + 0x38) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
      return 0xffffffb5;
    }
  }
  return 0;
}
