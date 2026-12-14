// 功能：实现 GetPosition：查询、读取或获取所需数据；调用 DirectFB::IDataBuffer_Requestor::GetPosition、fusion_call_execute3、direct_messages_derror、DataBuffer_Call，使用字符串 "%s: DataBuffer_Call( DataBuffer_GetPosition )…"，根据条件分支处理，读写参数对象字段。
// 名称：GetPosition
// 地址：0x6b628
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IDataBuffer_Requestor::GetPosition(unsigned long long*) */

int __thiscall
DirectFB::IDataBuffer_Requestor::GetPosition(IDataBuffer_Requestor *this,ulonglong *param_1)

{
  int iVar1;
  undefined1 auStack_818 [1024];
  int local_418 [2];
  undefined4 local_410;
  undefined4 uStack_40c;

  iVar1 = fusion_call_execute3
                    (*(undefined4 *)(this + 8),*(undefined4 *)(dfb_config + 0x6c0),4,auStack_818,1,
                     local_418,0x10,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
    if (local_418[0] == 0) {
      *(undefined4 *)param_1 = local_410;
      *(undefined4 *)((int)param_1 + 4) = uStack_40c;
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: DataBuffer_Call( DataBuffer_GetPosition ) failed!\n","GetPosition");
    return iVar1;
  }
  return iVar1;
}
