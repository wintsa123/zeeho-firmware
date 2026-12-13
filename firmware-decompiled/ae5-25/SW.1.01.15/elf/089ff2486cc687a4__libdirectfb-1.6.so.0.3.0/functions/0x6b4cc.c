// 功能：功能未能确认；可见对 fusion_call_execute3、direct_messages_derror 的调用。
// 名称：Flush
// 地址：0x6b4cc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IDataBuffer_Requestor::Flush() */

int __thiscall DirectFB::IDataBuffer_Requestor::Flush(IDataBuffer_Requestor *this)

{
  int iVar1;
  undefined1 auStack_818 [1024];
  int local_418 [257];

  iVar1 = fusion_call_execute3
                    (*(undefined4 *)(this + 8),*(undefined4 *)(dfb_config + 0x6c0),1,auStack_818,1,
                     local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar1,"%s: DataBuffer_Call( DataBuffer_Flush ) failed!\n","Flush");
    return iVar1;
  }
  return iVar1;
}
