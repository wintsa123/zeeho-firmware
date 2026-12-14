// 功能：从指定文件读取文本并解析为 profile 集合；入参 param_1、param_2、param_3，主要调用 aws_logger_get、FUN_00549c88、aws_byte_buf_init_from_file、FUN_0054ba78，返回状态码（0 成功、-1 失败等）。
// 名称：aws_profile_collection_new_from_file
// 地址：0x54bc40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_profile_collection_new_from_file(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_2c [16];
  int *local_1c;
  undefined4 local_18;
  int *local_14;

  memset(auStack_2c,0,0x10);
  local_14 = (int *)aws_logger_get();
  if ((local_14 != (int *)0x0) && (uVar1 = (**(code **)(*local_14 + 4))(local_14,0x3c01), 4 < uVar1)
     ) {
    (**(code **)*local_14)
              (local_14,5,0x3c01,"Creating profile collection from file at \"%s\"",param_2 + 8);
  }
  uVar2 = FUN_00549c88(param_2);
  iVar3 = aws_byte_buf_init_from_file(auStack_2c,param_1,uVar2);
  if (iVar3 == 0) {
    local_18 = FUN_0054ba78(param_1,auStack_2c,param_3,param_2);
    aws_byte_buf_clean_up(auStack_2c);
  }
  else {
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x3c01), 4 < uVar1)) {
      (**(code **)*local_1c)(local_1c,5,0x3c01,"Failed to read file at \"%s\"",param_2 + 8);
    }
    local_18 = 0;
  }
  return local_18;
}
