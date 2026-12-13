// 功能：功能未能确认；可见对 aws_fatal_assert、aws_mem_acquire 的调用。
// 名称：aws_array_list_copy
// 地址：0x55a614
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_array_list_copy(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_10;
  void *local_c;

  if (*(int *)(param_1 + 0xc) != param_2[3]) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("from->item_size == to->item_size",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                     ,0x3d);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("from->data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                     ,0x3e);
  }
  cVar1 = FUN_0055a12c(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(from)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                     ,0x3f);
  }
  cVar1 = FUN_0055a12c(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(to)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                     ,0x40);
  }
  iVar2 = FUN_0055a0ec(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),&local_10);
  if (iVar2 == 0) {
    if ((uint)param_2[1] < local_10) {
      if (*param_2 == 0) {
        uVar3 = FUN_00559fc8(0x1a);
      }
      else {
        local_c = (void *)aws_mem_acquire(*param_2,local_10);
        if (local_c == (void *)0x0) {
          cVar1 = FUN_0055a12c(param_1);
          if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
            aws_fatal_assert("aws_array_list_is_valid(from)",
                             "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                             ,0x57);
          }
          cVar1 = FUN_0055a12c(param_2);
          if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
            aws_fatal_assert("aws_array_list_is_valid(to)",
                             "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                             ,0x58);
          }
          uVar3 = 0xffffffff;
        }
        else {
          memcpy(local_c,*(void **)(param_1 + 0x10),local_10);
          if (param_2[4] != 0) {
            aws_mem_release(*param_2,param_2[4]);
          }
          param_2[4] = (int)local_c;
          param_2[2] = *(int *)(param_1 + 8);
          param_2[1] = local_10;
          cVar1 = FUN_0055a12c(param_1);
          if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
            aws_fatal_assert("aws_array_list_is_valid(from)",
                             "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                             ,100);
          }
          cVar1 = FUN_0055a12c(param_2);
          if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
            aws_fatal_assert("aws_array_list_is_valid(to)",
                             "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                             ,0x65);
          }
          uVar3 = 0;
        }
      }
    }
    else {
      if (local_10 != 0) {
        memcpy((void *)param_2[4],*(void **)(param_1 + 0x10),local_10);
      }
      param_2[2] = *(int *)(param_1 + 8);
      cVar1 = FUN_0055a12c(param_1);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_array_list_is_valid(from)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                         ,0x4e);
      }
      cVar1 = FUN_0055a12c(param_2);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_array_list_is_valid(to)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                         ,0x4f);
      }
      uVar3 = 0;
    }
  }
  else {
    cVar1 = FUN_0055a12c(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(from)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                       ,0x44);
    }
    cVar1 = FUN_0055a12c(param_2);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(to)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                       ,0x45);
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
