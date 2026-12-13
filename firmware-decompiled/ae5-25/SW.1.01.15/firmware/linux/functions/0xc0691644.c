// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x38 处的操作。
// 名称：xfrm_replay_overflow
// 地址：0xc0691644
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0691676) */
/* WARNING: Removing unreachable block (ram,0xc069167e) */

undefined4 xfrm_replay_overflow(int param_1,int param_2)

{
  int iVar1;

  if (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x1e0) + 9) << 0x1e)) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x11c) + 1;
  *(int *)(param_1 + 0x11c) = iVar1;
  *(int *)(param_2 + 0x34) = iVar1;
  *(undefined4 *)(param_2 + 0x38) = 0;
  if (*(int *)(param_1 + 0x11c) == 0) {
    *(undefined4 *)(param_1 + 0x11c) = 0xffffffff;
    return 0xffffffb5;
  }
  return 0;
}
