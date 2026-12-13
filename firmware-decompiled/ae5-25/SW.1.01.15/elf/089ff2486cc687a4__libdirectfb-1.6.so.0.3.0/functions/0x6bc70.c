// 功能：功能未能确认；可见对 DirectFB::IDataBuffer_Requestor::GetLength 的调用。
// 名称：DataBuffer_GetLength
// 地址：0x6bc70
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DataBuffer_GetLength(undefined4 param_1,ulonglong *param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_1c = &PTR_Flush_000bddf4;
  local_14 = param_1;
  DirectFB::IDataBuffer_Requestor::GetLength((IDataBuffer_Requestor *)&local_1c,param_2);
  return;
}
