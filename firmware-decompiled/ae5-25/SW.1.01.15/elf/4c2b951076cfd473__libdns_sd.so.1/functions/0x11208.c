// 功能：实现 TXTRecordDeallocate：处理相关业务逻辑；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：TXTRecordDeallocate
// 地址：0x11208
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

void TXTRecordDeallocate(undefined4 *param_1)

{
  if (*(short *)(param_1 + 2) == 0) {
    return;
  }
  free((void *)*param_1);
  return;
}
