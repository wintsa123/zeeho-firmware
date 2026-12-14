// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00171924，根据条件分支处理，读写参数对象字段，使用常量 0x138、0xfffffffc。
// 名称：FUN_0007ece8
// 地址：0x7ece8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0007ece8(int param_1)

{
  int iVar1;
  uint uVar2;

  if ((*(char *)(param_1 + 299) == '\0') ||
     (uVar2 = *(uint *)(*(int *)(param_1 + 0x138) + 0x68), 1 < uVar2)) {
    iVar1 = 4;
  }
  else {
    if (uVar2 == 0) {
      iVar1 = 8;
    }
    else {
      iVar1 = 0x10;
    }
    iVar1 = (&DAT_00171924)[uVar2 * 0xc] + 8 + iVar1;
  }
  return iVar1 + 3U & 0xfffffffc;
}
