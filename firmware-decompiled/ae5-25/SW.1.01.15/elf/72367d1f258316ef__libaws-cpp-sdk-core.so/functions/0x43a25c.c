// 功能：清理 HTTP/2 解码器的 5 个字符串缓存及临时字段，清空一段状态区后恢复字节缓冲头并重置偏移，保留已分配的缓冲存储
// 名称：FUN_0043a25c
// 地址：0x43a25c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0043a25c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint local_14;

  for (local_14 = 0; local_14 < 5; local_14 = local_14 + 1) {
    aws_string_destroy(*(undefined4 *)(param_1 + (local_14 + 0x40) * 4));
  }
  uVar1 = *(undefined4 *)(param_1 + 0x130);
  uVar2 = *(undefined4 *)(param_1 + 0x134);
  uVar3 = *(undefined4 *)(param_1 + 0x138);
  uVar4 = *(undefined4 *)(param_1 + 0x13c);
  memset((void *)(param_1 + 0xf8),0,0x4c);
  *(undefined4 *)(param_1 + 0x130) = uVar1;
  *(undefined4 *)(param_1 + 0x134) = uVar2;
  *(undefined4 *)(param_1 + 0x138) = uVar3;
  *(undefined4 *)(param_1 + 0x13c) = uVar4;
  aws_byte_buf_reset(param_1 + 0x130,0);
  return;
}
