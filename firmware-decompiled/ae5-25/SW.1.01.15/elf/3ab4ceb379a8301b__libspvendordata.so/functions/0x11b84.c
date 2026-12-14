// 功能：实现 vendor_data_msync：处理相关业务逻辑；调用 msync，根据条件分支处理。
// 名称：vendor_data_msync
// 地址：0x11b84
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

void vendor_data_msync(void *param_1)

{
  if (param_1 == (void *)gVDInfo._28_4_) {
    msync(param_1,0x800,4);
    return;
  }
  return;
}
