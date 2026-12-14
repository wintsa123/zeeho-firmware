// 功能：分配并初始化 H1 流对象（0x1b8 字节）：设置流 vtable、分配器、所属连接和回调/用户上下文，把发送窗口/计数默认值设为 0xff，初始化名为 http1_stream_cross_thread_work 的通道任务、两个内嵌链表、流 ID 和引用计数
// 名称：FUN_00432968
// 地址：0x432968
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00432968(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)aws_mem_calloc(*(undefined4 *)(param_1 + 0x18),1,0x1b8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00431eb4_1_00660800;
    puVar1[1] = *(undefined4 *)(param_1 + 0x18);
    puVar1[2] = param_1;
    puVar1[4] = param_2;
    puVar1[5] = param_3;
    puVar1[6] = param_4;
    puVar1[7] = param_5;
    puVar1[9] = param_6;
    puVar1[10] = param_7;
    *(undefined8 *)(puVar1 + 0xe) = 0xff;
    *(undefined8 *)(puVar1 + 0x10) = 0xff;
    *(undefined8 *)(puVar1 + 0x12) = 0xff;
    *(undefined8 *)(puVar1 + 0x14) = 0xff;
    *(undefined8 *)(puVar1 + 0x16) = 0xff;
    *(undefined8 *)(puVar1 + 0x18) = 0xff;
    aws_channel_task_init(puVar1 + 0x2e,0x431fad,puVar1,"http1_stream_cross_thread_work");
    FUN_00431ae8(puVar1 + 0x50);
    FUN_00431ae8(puVar1 + 100);
    puVar1[0x60] = *(undefined4 *)(param_1 + 0x48);
    puVar1[0x61] = 0;
    FUN_00431940(puVar1 + 0xb,1);
  }
  return puVar1;
}
