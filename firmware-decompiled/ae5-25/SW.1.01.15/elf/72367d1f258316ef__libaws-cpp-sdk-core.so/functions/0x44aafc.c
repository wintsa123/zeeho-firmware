// 功能：初始化动态数组列表：清零 0x14 字节头结构，按初始元素数和元素大小计算并分配存储，填充 0xdd，记录分配器、元素大小和当前容量并验证列表有效性
// 名称：FUN_0044aafc
// 地址：0x44aafc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0044aafc(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  size_t local_c;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("list != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x18);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("alloc != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x19);
  }
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("item_size > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x1a);
  }
  memset(param_1,0,0x14);
  local_c = 0;
  iVar2 = FUN_0044aabc(param_3,param_4,&local_c);
  if (iVar2 == 0) {
    if (local_c != 0) {
      iVar2 = aws_mem_acquire(param_2,local_c);
      param_1[4] = iVar2;
      if (param_1[4] == 0) goto LAB_0044ac02;
      memset((void *)param_1[4],0xdd,local_c);
      param_1[1] = local_c;
    }
    param_1[3] = param_4;
    *param_1 = param_2;
    if ((param_1[1] != 0) && (param_1[4] == 0)) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("list->current_size == 0 || list->data",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x31);
    }
    cVar1 = FUN_0044ac64(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x32);
    }
    uVar3 = 0;
  }
  else {
LAB_0044ac02:
    cVar1 = FUN_0044a9b2(param_1,0x14);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_is_mem_zeroed(&(*list), sizeof(*list))",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x36);
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
