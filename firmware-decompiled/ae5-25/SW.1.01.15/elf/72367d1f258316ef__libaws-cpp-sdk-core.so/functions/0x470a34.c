// 功能：功能未能确认；可见对 aws_fatal_assert、aws_byte_cursor_from_buf 的调用。
// 名称：aws_pem_objects_init_from_file_contents
// 地址：0x470a34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_pem_objects_init_from_file_contents
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined1 auStack_28 [8];
  int local_20;
  int *local_1c;
  int *local_18;
  uint local_14;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/pem.c"
                     ,0x171);
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("pem_objects != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/pem.c"
                     ,0x172);
  }
  iVar1 = FUN_0046f8d0(param_1,param_2,1,0x18);
  if (iVar1 == 0) {
    iVar1 = FUN_004706f4(param_2,param_3,param_4,param_1);
    if (iVar1 == 0) {
      local_14 = 0;
      while (uVar2 = FUN_0046fd18(param_1), local_14 < uVar2) {
        local_20 = 0;
        FUN_0046fde0(param_1,&local_20,local_14);
        aws_byte_cursor_from_buf(auStack_28,local_20 + 8);
        local_2c = 0;
        iVar1 = aws_base64_compute_decoded_len(auStack_28,&local_2c);
        if (iVar1 != 0) {
          local_1c = (int *)aws_logger_get();
          if ((local_1c != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x40f), 1 < uVar2)) {
            (**(code **)*local_1c)
                      (local_1c,2,0x40f,"Failed to get length for decoded base64 pem object.");
          }
          FUN_0046f76c(0x49b);
          goto LAB_00470bc8;
        }
        aws_byte_buf_init(&local_3c,param_2,local_2c);
        iVar1 = aws_base64_decode(auStack_28,&local_3c);
        if (iVar1 != 0) {
          local_18 = (int *)aws_logger_get();
          if ((local_18 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x40f), 1 < uVar2)) {
            (**(code **)*local_18)(local_18,2,0x40f,"Failed to base 64 decode pem object.");
          }
          FUN_0046f76c(0x49b);
          aws_byte_buf_clean_up_secure(&local_3c);
          goto LAB_00470bc8;
        }
        aws_byte_buf_clean_up_secure(local_20 + 8);
        *(undefined4 *)(local_20 + 8) = local_3c;
        *(undefined4 *)(local_20 + 0xc) = uStack_38;
        *(undefined4 *)(local_20 + 0x10) = uStack_34;
        *(undefined4 *)(local_20 + 0x14) = uStack_30;
        local_14 = local_14 + 1;
      }
      uVar3 = 0;
    }
    else {
LAB_00470bc8:
      aws_pem_objects_clean_up(param_1);
      uVar3 = 0xffffffff;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
