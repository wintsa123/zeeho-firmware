// 功能：数组列表按索引读取元素：校验列表与元素指针有效，比较索引是否小于 length，成功 memcpy 到输出并返回 0，越界返回错误码 10。
// 名称：FUN_0042138c
// 地址：0x42138c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042138c(int param_1,void *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;

  cVar1 = FUN_00421098(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x15f);
  }
  if ((param_2 == (void *)0x0) || ((*(int *)(param_1 + 0xc) != 0 && (param_2 == (void *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("val && (((list->item_size) == 0) || (val))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x160);
  }
  uVar2 = FUN_004212c4(param_1);
  if (param_3 < uVar2) {
    memcpy(param_2,(void *)(*(int *)(param_1 + 0x10) + param_3 * *(int *)(param_1 + 0xc)),
           *(size_t *)(param_1 + 0xc));
    cVar1 = FUN_00421098(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x165);
    }
    uVar3 = 0;
  }
  else {
    cVar1 = FUN_00421098(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x168);
    }
    uVar3 = FUN_00420dcc(10);
  }
  return uVar3;
}
