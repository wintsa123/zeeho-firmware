// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c47a8、FUN_000204c8、memmove，使用字符串 "P2P: Remove 6 GHz channel %d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000598c4
// 地址：0x598c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000598c4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    iVar1 = FUN_000c47a8(*(undefined4 *)(param_1 + iVar2 * 4));
    if (iVar1 != 0) {
      param_2 = param_2 + -1;
      FUN_000204c8(2,"P2P: Remove 6 GHz channel %d",*(undefined4 *)(param_1 + iVar2 * 4));
      memmove((void *)(param_1 + iVar2 * 4),(void *)(iVar2 * 4 + 4 + param_1),(param_2 - iVar2) * 4)
      ;
      iVar2 = iVar2 + -1;
    }
  }
  return iVar2;
}
