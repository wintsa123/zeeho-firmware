// 功能：初始化链式哈希表：断言表、分配器、哈希函数与相等函数非空，保存分配器和回调字段，初始化条目链表和底层 aws_hash_table，并注册节点销毁回调 0x568fe1。
// 名称：aws_linked_hash_table_init
// 地址：0x569022
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_linked_hash_table_init
          (int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
          undefined4 param_7)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("table",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/linked_hash_table.c"
                     ,0x1a);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/linked_hash_table.c"
                     ,0x1b);
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("hash_fn",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/linked_hash_table.c"
                     ,0x1c);
  }
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("equals_fn",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/linked_hash_table.c"
                     ,0x1d);
  }
  *param_1 = param_2;
  param_1[6] = param_6;
  param_1[7] = param_5;
  FUN_00568ca0(param_1 + 1);
  uVar1 = aws_hash_table_init(param_1 + 5,param_2,param_7,param_3,param_4,param_5,0x568fe1);
  return uVar1;
}
