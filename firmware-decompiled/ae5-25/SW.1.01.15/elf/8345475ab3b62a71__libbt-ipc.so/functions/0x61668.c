// 功能：功能未能确认；可见对 de_get_len、big_endian_read_16 的调用。
// 名称：de_pop_sequence
// 地址：0x61668
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void de_pop_sequence(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;

  sVar1 = de_get_len(param_2);
  sVar2 = big_endian_read_16(param_1,1);
  big_endian_store_16(param_1,1,sVar2 + sVar1,param_4);
  return;
}
