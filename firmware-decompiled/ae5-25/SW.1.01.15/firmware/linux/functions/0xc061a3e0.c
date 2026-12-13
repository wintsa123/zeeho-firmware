// 功能：功能未能确认；可见对 __release_sock、__local_bh_enable_ip 的调用。
// 名称：__sk_flush_backlog
// 地址：0xc061a3e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __sk_flush_backlog(void)

{
  undefined4 in_r3;
  undefined4 uStack_8;

  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  uStack_8 = in_r3;
  __release_sock();
  __local_bh_enable_ip(__sk_flush_backlog,0x200);
  return;
}
