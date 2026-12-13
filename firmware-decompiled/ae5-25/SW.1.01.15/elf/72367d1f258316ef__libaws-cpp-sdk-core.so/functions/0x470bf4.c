// 功能：功能未能确认；可见对 aws_byte_buf_init_from_file、aws_fatal_assert 的调用。
// 名称：aws_pem_objects_init_from_file_path
// 地址：0x470bf4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_pem_objects_init_from_file_path(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  int local_24;
  int *local_18;
  int *local_14;

  iVar1 = aws_byte_buf_init_from_file(auStack_28,param_2,param_3);
  if (iVar1 == 0) {
    if (local_24 == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("raw_file_buffer.buffer",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/pem.c"
                       ,0x1a8);
    }
    aws_byte_cursor_from_buf(&local_30,auStack_28);
    iVar1 = aws_pem_objects_init_from_file_contents(param_1,param_2,local_30,uStack_2c);
    if (iVar1 == 0) {
      aws_byte_buf_clean_up_secure(auStack_28);
      uVar3 = 0;
    }
    else {
      aws_byte_buf_clean_up_secure(auStack_28);
      local_14 = (int *)aws_logger_get();
      if ((local_14 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x40f), 1 < uVar2)) {
        (**(code **)*local_14)(local_14,2,0x40f,"Failed to decode PEM file %s.",param_3);
      }
      uVar3 = 0xffffffff;
    }
  }
  else {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x40f), 1 < uVar2)) {
      (**(code **)*local_18)(local_18,2,0x40f,"Failed to read file %s.",param_3);
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
