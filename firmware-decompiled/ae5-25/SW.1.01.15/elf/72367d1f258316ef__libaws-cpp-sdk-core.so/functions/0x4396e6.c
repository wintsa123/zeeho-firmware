// 功能：重置 HTTP/2 连接统计计数器，并在活动流哈希表为空时设置连接的空闲统计标志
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
