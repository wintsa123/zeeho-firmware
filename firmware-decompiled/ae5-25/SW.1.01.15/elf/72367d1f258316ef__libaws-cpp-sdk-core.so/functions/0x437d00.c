// 功能：执行 H2 连接跨线程工作：成功状态时加锁，把连接上五组待处理流链表搬到本地临时链表、取出待入队帧和错误状态并清空原字段；解锁后逐帧加入发送队列、逐个激活新流、发送 RST/完成流，最后触发 aws_h2_try_write_outgoing_frames，错误时关闭连接
// 名称：FUN_00437d00
// 地址：0x437d00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00437d00(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_84 [16];
  undefined1 auStack_74 [16];
  undefined1 auStack_64 [16];
  undefined1 auStack_54 [16];
  undefined1 auStack_44 [16];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined1 *local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;

  if (param_3 == 0) {
    local_14 = param_2;
    FUN_0043314c(auStack_44);
    FUN_0043314c(auStack_54);
    FUN_0043314c(auStack_64);
    FUN_0043314c(auStack_74);
    FUN_0043314c(auStack_84);
    FUN_00434154(local_14);
    *(undefined1 *)(local_14 + 0x2a4) = 0;
    FUN_0043377c(local_14 + 0x264,auStack_44);
    FUN_0043377c(local_14 + 0x254,auStack_54);
    FUN_0043377c(local_14 + 0x274,auStack_64);
    FUN_0043377c(local_14 + 0x284,auStack_74);
    FUN_0043377c(local_14 + 0x294,auStack_84);
    local_18 = *(undefined4 *)(local_14 + 0x2a8);
    *(undefined4 *)(local_14 + 0x2a8) = 0;
    local_1c = *(undefined4 *)(local_14 + 0x2b0);
    FUN_00434194(local_14);
    while (cVar1 = FUN_00433054(auStack_44), cVar1 != '\x01') {
      local_30 = FUN_004336ac(auStack_44);
      local_34 = local_30 + -8;
      aws_h2_connection_enqueue_outgoing_frame(local_14,local_34);
    }
    uVar2 = FUN_00433b84(*(undefined4 *)(local_14 + 0x1ec),local_18);
    *(undefined4 *)(local_14 + 0x1ec) = uVar2;
    while (cVar1 = FUN_00433054(auStack_54), cVar1 != '\x01') {
      local_28 = FUN_004336ac(auStack_54);
      local_2c = local_28 + -0xb0;
      FUN_00437aa0(local_14,local_2c,local_1c);
    }
    while (cVar1 = FUN_00433054(auStack_64), cVar1 != '\x01') {
      iVar3 = local_14 + 0x17c;
      uVar2 = FUN_004336ac(auStack_64);
      FUN_004334f0(iVar3,uVar2);
    }
    while (cVar1 = FUN_00433054(auStack_74), cVar1 != '\x01') {
      iVar3 = local_14 + 0x18c;
      uVar2 = FUN_004336ac(auStack_74);
      FUN_004334f0(iVar3,uVar2);
    }
    while (cVar1 = FUN_00433054(auStack_84), cVar1 != '\x01') {
      local_20 = FUN_004336ac(auStack_84);
      local_24 = (undefined1 *)(local_20 + -0x10);
      FUN_00438cb8(local_14,*(undefined4 *)(local_20 + -0xc),*local_24,local_20 + -8);
      aws_mem_release(*(undefined4 *)(local_14 + 0x18),local_24);
    }
    aws_h2_try_write_outgoing_frames(local_14);
  }
  return;
}
