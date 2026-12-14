// 功能：实现 DataBuffer_HasData：检查条件或比较数据并返回判断结果；调用 DirectFB::IDataBuffer_Requestor::HasData，操作全局量 PTR_Flush_000bddf4。
// 名称：DataBuffer_HasData
// 地址：0x6bd88
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DataBuffer_HasData(undefined4 param_1)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = core_dfb;
  local_14 = &PTR_Flush_000bddf4;
  local_c = param_1;
  DirectFB::IDataBuffer_Requestor::HasData((IDataBuffer_Requestor *)&local_14);
  return;
}
