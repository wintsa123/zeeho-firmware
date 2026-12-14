// 功能：在 mountpoint 哈希表中查找 dentry 对应的 mountpoint：按 dentry 指针与 key 做 hash，遍历桶比较 m_dentry，命中返回 mountpoint 指针；用于挂载/卸载时查找挂载点。
// 名称：lookup_mountpoint
// 地址：0xc04a4f6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04a4f90) */

void lookup_mountpoint(int param_1)

{
  int *piVar1;

  piVar1 = (int *)*DAT_c08009d8;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (piVar1[2] == param_1) break;
    piVar1 = (int *)*piVar1;
  }
  if ((*(int *)(param_1 + 0xc) == 0) && (param_1 != *(int *)(param_1 + 0x10))) {
    return;
  }
  piVar1[4] = piVar1[4] + 1;
  return;
}
