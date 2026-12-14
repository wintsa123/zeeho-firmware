// 功能：向动态数组末尾追加一个元素：先校验列表合法性，按当前长度调用 FUN_00429004 扩容写入；若原数据指针为空且返回容量不足错误码 10 则改报错误码 0x1b
// 名称：FUN_00428e3e
// 地址：0x428e3e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00428e3e(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  cVar1 = FUN_00428d88(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x87);
  }
  if ((param_2 == 0) || ((param_1[3] != 0 && (param_2 == 0)))) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("val && (((list->item_size) == 0) || (val))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x88);
  }
  uVar2 = FUN_00428f3c(param_1);
  iVar3 = FUN_00429004(param_1,param_2,uVar2);
  if (((iVar3 == 0) || (iVar4 = aws_last_error(), iVar4 != 10)) || (*param_1 != 0)) {
    cVar1 = FUN_00428d88(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x93);
    }
  }
  else {
    cVar1 = FUN_00428d88(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x8f);
    }
    iVar3 = FUN_00428868(0x1b);
  }
  return iVar3;
}
