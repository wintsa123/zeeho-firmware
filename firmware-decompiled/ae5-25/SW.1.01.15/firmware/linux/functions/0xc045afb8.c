// 功能：fork 前遍历已启用 cgroup 子系统并调用 can_fork 回调，任一子系统判定失败时逆序调用 cancel_fork 回滚，失败返回错误码。
// 名称：cgroup_can_fork
// 地址：0xc045afb8
// 组件：Linux
// 反编译器：Ghidra 12.2

int cgroup_can_fork(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint auStack_24 [2];

  auStack_24[0] = (uint)DAT_c08008d4;
  iVar1 = _find_first_bit_le(auStack_24,7);
  if (iVar1 < 7) {
    do {
      iVar2 = (**(code **)((&DAT_c06d0dd4)[iVar1] + 0x28))(param_1);
      if (iVar2 != 0) {
        if (iVar1 < 1) {
          return iVar2;
        }
        puVar4 = &DAT_c06d0dd8;
        puVar3 = &DAT_c0817d14;
        puVar5 = &DAT_c0809440;
        while( true ) {
          if ((code *)puVar3[0xb] != (code *)0x0) {
            (*(code *)puVar3[0xb])(param_1);
          }
          if (puVar4 == &DAT_c06d0dd4 + iVar1) break;
          puVar4 = puVar4 + 1;
          puVar3 = puVar5;
          puVar5 = (undefined4 *)*puVar4;
        }
        return iVar2;
      }
      iVar1 = _find_next_bit_le(auStack_24,7,iVar1 + 1);
    } while (iVar1 < 7);
  }
  return 0;
}
