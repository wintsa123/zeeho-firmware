// 功能：向消息体数据回调投递 H1 普通 body 数据：比较 64 位进度游标与结束游标，取本次可用与剩余长度较小值，推进游标并调用 offset 0x50 的 body 回调；区间结束时调用状态完成回调，任一失败返回 -1
// 名称：FUN_0042de3c
// 地址：0x42de3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042de3c(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined1 auStack_24 [8];
  int local_1c;
  char local_15;
  uint local_14;

  local_14 = 0;
  bVar4 = *(uint *)(param_1 + 0x2c) <= *(uint *)(param_1 + 0x24);
  if (*(uint *)(param_1 + 0x24) == *(uint *)(param_1 + 0x2c)) {
    bVar4 = *(uint *)(param_1 + 0x28) <= *(uint *)(param_1 + 0x20);
  }
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("decoder->content_processed < decoder->content_length",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_decoder.c"
                     ,0xe0);
  }
  if (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x24) ==
      (uint)(*(uint *)(param_1 + 0x28) < *(uint *)(param_1 + 0x20)) &&
      *(uint *)(param_1 + 0x28) - *(uint *)(param_1 + 0x20) < *param_2) {
    local_14 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20);
  }
  else {
    local_14 = *param_2;
  }
  uVar1 = *(uint *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x20) = local_14 + uVar1;
  *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (uint)CARRY4(local_14,uVar1);
  local_15 = *(int *)(param_1 + 0x24) == *(int *)(param_1 + 0x2c) &&
             *(int *)(param_1 + 0x20) == *(int *)(param_1 + 0x28);
  aws_byte_cursor_advance(auStack_24,param_2,local_14);
  local_1c = (**(code **)(param_1 + 0x50))(auStack_24,local_15,*(undefined4 *)(param_1 + 100));
  if (local_1c == 0) {
    if ((local_15 == '\0') || (iVar2 = FUN_0042dd84(param_1), iVar2 == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
