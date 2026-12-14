// 功能：计算可提交内存上限：按 overcommit_ratio/overcommit_kbytes 与物理内存换算。
// 名称：vm_commit_limit
// 地址：0xc0474234
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int vm_commit_limit(void)

{
  uint uVar1;

  if (DAT_c0800908 == 0) {
    uVar1 = (uint)(DAT_c080090c * DAT_c08008e4) / 100;
  }
  else {
    uVar1 = DAT_c0800908 >> 2;
  }
  return uVar1 + _DAT_c084320c;
}
