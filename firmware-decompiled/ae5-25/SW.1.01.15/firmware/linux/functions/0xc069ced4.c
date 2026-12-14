// 功能：结束地址的 DAD 过程：地址状态为 1 时改为 2 并返回 0，否则返回 -ENOENT。
// 名称：addrconf_dad_end
// 地址：0xc069ced4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 addrconf_dad_end(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  if (*(int *)(param_1 + 0x20) == 1) {
    *(undefined4 *)(param_1 + 0x20) = 2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffe;
  }
  __local_bh_enable_ip(addrconf_dad_end,0x200);
  return uVar1;
}
