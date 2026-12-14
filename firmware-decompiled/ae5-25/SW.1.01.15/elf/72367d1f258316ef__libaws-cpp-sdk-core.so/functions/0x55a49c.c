// 功能：把数组列表容量收缩到当前长度：计算所需字节数，若小于现有容量则新分配并拷贝数据后释放旧块，再更新容量。
// 名称：aws_array_list_shrink_to_fit
// 地址：0x55a49c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_array_list_shrink_to_fit(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_10;
  void *local_c;

  cVar1 = FUN_0055a12c(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                     ,0x1c);
  }
  if (*param_1 == 0) {
    cVar1 = FUN_0055a12c(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                       ,0x38);
    }
    uVar3 = FUN_00559fc8(0x1c);
  }
  else {
    iVar2 = FUN_0055a0ec(param_1[2],param_1[3],&local_10);
    if (iVar2 == 0) {
      if (local_10 < (uint)param_1[1]) {
        local_c = (void *)0x0;
        if (local_10 != 0) {
          local_c = (void *)aws_mem_acquire(*param_1,local_10);
          if (local_c == (void *)0x0) {
            cVar1 = FUN_0055a12c(param_1);
            if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
              aws_fatal_assert("aws_array_list_is_valid(list)",
                               "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                               ,0x2a);
            }
            return 0xffffffff;
          }
          memcpy(local_c,(void *)param_1[4],local_10);
          aws_mem_release(*param_1,param_1[4]);
        }
        param_1[4] = (int)local_c;
        param_1[1] = local_10;
      }
      cVar1 = FUN_0055a12c(param_1);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_array_list_is_valid(list)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                         ,0x34);
      }
      uVar3 = 0;
    }
    else {
      cVar1 = FUN_0055a12c(param_1);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_array_list_is_valid(list)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                         ,0x20);
      }
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}
