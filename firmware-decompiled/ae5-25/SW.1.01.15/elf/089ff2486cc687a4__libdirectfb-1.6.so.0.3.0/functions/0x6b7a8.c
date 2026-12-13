// 功能：功能未能确认；可见对 fusion_call_execute3、direct_messages_derror 的调用。
// 名称：WaitForDataWithTimeout
// 地址：0x6b7a8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IDataBuffer_Requestor::WaitForDataWithTimeout(unsigned long long, unsigned long long)
    */

int DirectFB::IDataBuffer_Requestor::WaitForDataWithTimeout(ulonglong param_1,ulonglong param_2)

{
  int iVar1;
  ulonglong local_818 [128];
  int local_418 [257];

  local_818[0] = param_2;
  iVar1 = fusion_call_execute3
                    (*(undefined4 *)((int)param_1 + 8),*(undefined4 *)(dfb_config + 0x6c0),7,
                     local_818,0x10,local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: DataBuffer_Call( DataBuffer_WaitForDataWithTimeout ) failed!\n",
               "WaitForDataWithTimeout");
    return iVar1;
  }
  return iVar1;
}
