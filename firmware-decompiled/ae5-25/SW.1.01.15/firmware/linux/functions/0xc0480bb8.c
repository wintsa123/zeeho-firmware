// 功能：功能未能确认；可见对 down_write、up_write 的调用。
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
