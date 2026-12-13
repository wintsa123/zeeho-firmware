// 功能：检查 pending_xmitbuf。
// 名称：check_pending_xmitbuf
// 地址：0x59740
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool check_pending_xmitbuf(int param_1)

{
  int iVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar1 = _rtw_queue_empty(param_1 + 0xb8);
  __local_bh_enable_ip(0x59760,0x200);
  return iVar1 == 0;
}
