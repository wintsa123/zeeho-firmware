// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008f3ac、memcpy，读写参数对象字段。
// 名称：FUN_0008f494
// 地址：0x8f494
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0008f494(int param_1,int param_2,undefined4 param_3)

{
  undefined1 auStack_cd8 [1024];
  undefined1 auStack_8d8 [2236];

  FUN_0008f3ac(*(undefined4 *)(param_1 + 0x4400),*(undefined4 *)(param_1 + 0x4404),0x80,auStack_cd8,
               param_2 + 0x1020,auStack_8d8);
  memcpy((void *)(param_2 + 0x11a0),(void *)(param_2 + 0x15a0),0x5c);
  memcpy((void *)(param_2 + 0x11fc),*(void **)(param_1 + 0x4408),0x400);
  FUN_0008f3ac(auStack_cd8,(void *)(param_2 + 0x11a0),0x100,param_3,param_2 + 0x10e0,auStack_8d8);
  return;
}
