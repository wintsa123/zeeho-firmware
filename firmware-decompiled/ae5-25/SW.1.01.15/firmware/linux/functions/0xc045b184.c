// 功能：任务结构释放时的 cgroup 清理：按掩码调用各子系统的 free 回调，并 put_css_set 释放任务持有的 css_set。
// 名称：cgroup_free
// 地址：0xc045b184
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_free(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint auStack_1c [2];

  auStack_1c[0] = (uint)DAT_c08008d2;
  uVar2 = *(undefined4 *)(param_1 + 0x418);
  iVar1 = _find_first_bit_le(auStack_1c,7);
  if (iVar1 < 7) {
    do {
      (**(code **)((&DAT_c06d0dd4)[iVar1] + 0x38))(param_1);
      iVar1 = _find_next_bit_le(auStack_1c,7,iVar1 + 1);
    } while (iVar1 < 7);
  }
  put_css_set(uVar2);
  return;
}
