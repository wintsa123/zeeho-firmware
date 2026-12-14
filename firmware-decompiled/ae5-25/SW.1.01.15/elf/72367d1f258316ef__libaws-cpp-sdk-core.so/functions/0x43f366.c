// 功能：通用 HTTP/2 帧分配：按负载长度加 9 字节帧头一次性分配帧结构与缓冲，清零并初始化公共字段，写入帧头和载荷缓冲游标
// 名称：FUN_0043f366
// 地址：0x43f366
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * FUN_0043f366(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                   undefined1 param_5)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  void *local_18;
  int local_14;

  local_30 = param_4;
  local_2c = param_3;
  local_28 = param_2;
  local_24 = param_1;
  uVar3 = FUN_0043f354();
  if (uVar3 < local_30) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("payload_len <= s_prebuilt_payload_max()",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x332);
  }
  local_14 = local_30 + 9;
  iVar4 = aws_mem_acquire_many(local_24,2,&local_18,0x34,&local_1c,local_14);
  if (iVar4 == 0) {
    local_18 = (void *)0x0;
  }
  else {
    memset(local_18,0,0x34);
    FUN_0043e648(local_18,local_24,local_28,&DAT_0065c028,local_2c);
    pvVar1 = local_18;
    aws_byte_buf_from_empty_array(&local_40,local_1c,local_14);
    pvVar2 = local_18;
    *(undefined4 *)((int)pvVar1 + 0x1c) = local_40;
    *(undefined4 *)((int)pvVar1 + 0x20) = uStack_3c;
    *(undefined4 *)((int)pvVar1 + 0x24) = uStack_38;
    *(undefined4 *)((int)pvVar1 + 0x28) = uStack_34;
    aws_byte_cursor_from_array(&local_40,local_1c,local_14);
    *(undefined4 *)((int)pvVar2 + 0x2c) = local_40;
    *(undefined4 *)((int)pvVar2 + 0x30) = uStack_3c;
    FUN_0043e67a(local_28,local_2c,local_30,param_5,(int)local_18 + 0x1c);
  }
  return local_18;
}
