// 功能：系统调用 396，对当前地址空间执行写锁和解锁，然后返回 -22。
// 名称：sys_pkey_free
// 地址：0xc0480bb8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_pkey_free(void)

{
  undefined1 auStack_88 [128];

  down_write(*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x178) + 0x38);
  up_write(*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x178) + 0x38);
  return 0xffffffea;
}
