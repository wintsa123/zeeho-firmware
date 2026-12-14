// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fusion_call_execute、direct_messages_warn，使用字符串 "galDeallocateBuffer"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017368
// 地址：0x17368
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

void FUN_00017368(void)

{
  int iVar1;
  int in_stack_00000004;

  if (*(int *)(in_stack_00000004 + 0x34) != 0) {
    iVar1 = fusion_call_execute(in_stack_00000004 + 0x10,1,0,*(int *)(in_stack_00000004 + 0x34),0);
    if ((iVar1 != 0) && (-1 < *direct_config << 0x1d)) {
      direct_messages_warn
                ("galDeallocateBuffer","gc_dfb_pool.c",0x1b8,
                 "SurfPool/Gal: Could not call buffer Slave owner to free it there!\n");
    }
  }
  *(undefined4 *)(in_stack_00000004 + 0x34) = 0;
  *(undefined4 *)(in_stack_00000004 + 0x2c) = 0;
  *(undefined4 *)(in_stack_00000004 + 0x30) = 0;
  return;
}
