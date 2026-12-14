// 功能：为 RCU 无锁查找得到的 vfsmount 取得稳定引用：调用 __legitimize_mnt 并重试，成功返回 1；若拿到已失效 mount 则清空其 mnt_ns 并 mntput_no_expire，返回 0
// 名称：legitimize_mnt
// 地址：0xc04a616c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 legitimize_mnt(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __legitimize_mnt();
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    if (iVar1 < 0) {
      if (param_1 != 0) {
        if (*(int *)(param_1 + 0x8c) != 0) {
          *(undefined4 *)(param_1 + 0x8c) = 0;
        }
        mntput_no_expire(param_1 + -0x10);
      }
      return 0;
    }
    uVar2 = 0;
  }
  return uVar2;
}
