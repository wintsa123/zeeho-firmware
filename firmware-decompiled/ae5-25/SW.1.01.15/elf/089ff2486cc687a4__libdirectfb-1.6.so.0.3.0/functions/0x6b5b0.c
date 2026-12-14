// 功能：实现 SeekTo：处理相关业务逻辑；调用 DirectFB::IDataBuffer_Requestor::SeekTo、fusion_call_execute3、direct_messages_derror、DataBuffer_Call，使用字符串 "%s: DataBuffer_Call( DataBuffer_SeekTo ) fail…"，根据条件分支处理，读写参数对象字段。
// 名称：SeekTo
// 地址：0x6b5b0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IDataBuffer_Requestor::SeekTo(unsigned long long) */

int DirectFB::IDataBuffer_Requestor::SeekTo(ulonglong param_1)

{
  int iVar1;
  undefined1 local_818 [1024];
  int local_418 [257];

  iVar1 = fusion_call_execute3
                    (*(undefined4 *)((int)param_1 + 8),*(undefined4 *)(dfb_config + 0x6c0),3,
                     local_818,8,local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar1,"%s: DataBuffer_Call( DataBuffer_SeekTo ) failed!\n","SeekTo");
    return iVar1;
  }
  return iVar1;
}
