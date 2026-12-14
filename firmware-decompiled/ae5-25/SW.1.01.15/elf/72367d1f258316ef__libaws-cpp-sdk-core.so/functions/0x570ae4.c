// 功能：按索引取数组元素地址：校验列表与输出指针，param_3 小于长度时把元素地址写入 *param_2 并返回 0，越界上报错误码 10
// 名称：FUN_00570ae4
// 地址：0x570ae4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00570ae4(int param_1,int *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;

  cVar1 = FUN_00570868(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x16e);
  }
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("val != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x16f);
  }
  uVar2 = FUN_00570a1c(param_1);
  if (param_3 < uVar2) {
    *param_2 = *(int *)(param_1 + 0x10) + param_3 * *(int *)(param_1 + 0xc);
    cVar1 = FUN_00570868(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x172);
    }
    uVar3 = 0;
  }
  else {
    cVar1 = FUN_00570868(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x175);
    }
    uVar3 = FUN_00570704(10);
  }
  return uVar3;
}
