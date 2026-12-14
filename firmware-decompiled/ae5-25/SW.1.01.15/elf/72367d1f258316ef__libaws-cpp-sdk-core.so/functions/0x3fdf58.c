// 功能：按索引取得 aws_array_list 元素指针：若 index<length 则把 data+index*item_size 写入 *param_2，否则设置错误码 10。
// 名称：FUN_003fdf58
// 地址：0x3fdf58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003fdf58(int param_1,int *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;

  cVar1 = FUN_003fddd0(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x16e);
  }
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("val != __null",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x16f);
  }
  uVar2 = FUN_003fde7a(param_1);
  if (param_3 < uVar2) {
    *param_2 = *(int *)(param_1 + 0x10) + param_3 * *(int *)(param_1 + 0xc);
    cVar1 = FUN_003fddd0(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x172);
    }
    uVar3 = 0;
  }
  else {
    cVar1 = FUN_003fddd0(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x175);
    }
    uVar3 = FUN_003fdcc4(10);
  }
  return uVar3;
}
