// 功能：检查位图模式序号溢出：判断超过 32 位时是否需要通知/重置状态。
// 名称：xfrm_replay_overflow_bmp
// 地址：0xc069157c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06915ac) */
/* WARNING: Removing unreachable block (ram,0xc06915b4) */

undefined4 xfrm_replay_overflow_bmp(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x1e0) + 9) << 0x1e)) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x128);
  iVar2 = *(int *)(iVar1 + 4) + 1;
  *(int *)(iVar1 + 4) = iVar2;
  *(int *)(param_2 + 0x34) = iVar2;
  *(undefined4 *)(param_2 + 0x38) = 0;
  if (*(int *)(iVar1 + 4) == 0) {
    *(undefined4 *)(iVar1 + 4) = 0xffffffff;
    return 0xffffffb5;
  }
  return 0;
}
