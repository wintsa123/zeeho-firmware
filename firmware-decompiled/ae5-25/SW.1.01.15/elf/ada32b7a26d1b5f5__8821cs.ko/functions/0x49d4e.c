// 功能：实现 rtw_alloc_recvframe：初始化、分配或创建对象并建立所需关联；调用 _rtw_alloc_recvframe、__local_bh_enable_ip，返回处理结果。
// 名称：rtw_alloc_recvframe
// 地址：0x49d4e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_alloc_recvframe(void)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  uVar1 = _rtw_alloc_recvframe();
  __local_bh_enable_ip(0x49d68,0x200);
  return uVar1;
}
