// 功能：功能未能确认；可见对 __nfulnl_send、__local_bh_enable_ip 的调用。
// 名称：nfulnl_timer
// 地址：0xc064c5f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void nfulnl_timer(int param_1)

{
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  if (*(int *)(param_1 + 0x10) != 0) {
    __nfulnl_send();
  }
  __local_bh_enable_ip(0xc064c60e,0x200);
  instance_put(param_1);
  return;
}
