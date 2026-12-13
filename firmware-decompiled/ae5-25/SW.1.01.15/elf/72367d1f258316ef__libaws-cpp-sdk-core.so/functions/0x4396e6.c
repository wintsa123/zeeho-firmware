// 功能：功能未能确认；可见对 aws_crt_statistics_http2_channel_reset、aws_hash_table_get_entry_count 的调用。
// 名称：FUN_004396e6
// 地址：0x4396e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004396e6(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  aws_crt_statistics_http2_channel_reset(iVar2 + 0x208);
  iVar1 = aws_hash_table_get_entry_count(iVar2 + 0x1a0);
  if (iVar1 == 0) {
    *(undefined1 *)(iVar2 + 0x220) = 1;
  }
  return;
}
