// 功能：实现 rtw_enqueue_recvframe：设置、写入或发送数据；调用 _rtw_enqueue_recvframe、__local_bh_enable_ip，返回处理结果。
// 名称：rtw_enqueue_recvframe
// 地址：0x49e22
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_enqueue_recvframe(void)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  uVar1 = _rtw_enqueue_recvframe();
  __local_bh_enable_ip(0x49e3c,0x200);
  return uVar1;
}
