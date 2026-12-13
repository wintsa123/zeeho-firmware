// 功能：功能未能确认；可见对 __lock_sock、__local_bh_enable_ip 的调用。
// 名称：lock_sock_nested
// 地址：0xc0618de8
// 组件：Linux
// 反编译器：Ghidra 12.2

void lock_sock_nested(int param_1)

{
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  if (*(int *)(param_1 + 0x70) != 0) {
    __lock_sock();
  }
  *(undefined4 *)(param_1 + 0x70) = 1;
  __local_bh_enable_ip(0xc0618e02,0x200);
  return;
}
