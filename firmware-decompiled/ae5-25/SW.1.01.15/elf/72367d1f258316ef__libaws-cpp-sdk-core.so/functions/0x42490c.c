// 功能：第五份数组列表末尾追加元素：校验列表与元素指针，取当前长度作为索引写入；若写入失败且因空列表无分配器报错 10，则改为错误码 0x1b。
// 名称：FUN_0042490c
// 地址：0x42490c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0042490c(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  cVar1 = FUN_004247dc(param_1);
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
  uVar2 = FUN_00424a08(param_1);
  iVar3 = FUN_00424bd4(param_1,param_2,uVar2);
  if (((iVar3 == 0) || (iVar4 = aws_last_error(), iVar4 != 10)) || (*param_1 != 0)) {
    cVar1 = FUN_004247dc(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x93);
    }
  }
  else {
    cVar1 = FUN_004247dc(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x8f);
    }
    iVar3 = FUN_004243b0(0x1b);
  }
  return iVar3;
}
