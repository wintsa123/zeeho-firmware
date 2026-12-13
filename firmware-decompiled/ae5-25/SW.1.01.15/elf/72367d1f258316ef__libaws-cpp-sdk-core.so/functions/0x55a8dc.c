// 功能：功能未能确认；可见对 aws_fatal_assert、aws_array_list_calc_necessary_size 的调用。
// 名称：aws_array_list_ensure_capacity
// 地址：0x55a8dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_array_list_ensure_capacity(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_18;
  void *local_14;
  uint local_10;
  uint local_c;

  cVar1 = FUN_0055a12c(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                     ,0x6d);
  }
  iVar2 = aws_array_list_calc_necessary_size(param_1,param_2,&local_18);
  if (iVar2 != 0) {
    cVar1 = FUN_0055a12c(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                       ,0x70);
    }
    return 0xffffffff;
  }
  if ((uint)param_1[1] < local_18) {
    if (*param_1 == 0) {
      cVar1 = FUN_0055a12c(param_1);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_array_list_is_valid(list)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                         ,0x76);
      }
      uVar3 = FUN_00559fc8(10);
      return uVar3;
    }
    local_c = param_1[1] << 1;
    local_10 = local_18;
    if (local_18 < local_c) {
      local_10 = local_c;
    }
    if (local_10 < (uint)param_1[1]) {
      cVar1 = FUN_0055a12c(param_1);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_array_list_is_valid(list)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                         ,0x8b);
      }
      uVar3 = FUN_00559fc8(0x1b);
      return uVar3;
    }
    local_14 = (void *)aws_mem_acquire(*param_1,local_10);
    if (local_14 == (void *)0x0) {
      cVar1 = FUN_0055a12c(param_1);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_array_list_is_valid(list)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                         ,0x92);
      }
      return 0xffffffff;
    }
    if (param_1[4] != 0) {
      memcpy(local_14,(void *)param_1[4],param_1[1]);
      memset((void *)((int)local_14 + param_1[1]),0xdd,local_10 - param_1[1]);
      aws_mem_release(*param_1,param_1[4]);
    }
    param_1[4] = (int)local_14;
    param_1[1] = local_10;
  }
  cVar1 = FUN_0055a12c(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                     ,0xa5);
  }
  return 0;
}
