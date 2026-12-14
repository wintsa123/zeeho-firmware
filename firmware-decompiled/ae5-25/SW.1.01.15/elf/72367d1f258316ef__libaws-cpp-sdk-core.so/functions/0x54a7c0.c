// 功能：合并配置段：遍历源段每个属性，不存在则复制，存在则合并属性值；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054a7c0
// 地址：0x54a7c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054a7c0(undefined4 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_44 [8];
  undefined1 auStack_3c [8];
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_10;
  int local_c;

  if ((param_1 == (undefined4 *)0x0) || (param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("dest_profile != ((void *)0) && source_profile != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/aws_profile.c"
                     ,0x22b);
  }
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 0xc);
  aws_hash_iter_begin(auStack_34,param_2 + 8);
  do {
    cVar1 = aws_hash_iter_done(auStack_34);
    if (cVar1 == '\x01') {
      return 0;
    }
    local_10 = local_2c;
    local_c = aws_profile_get_property(param_1,local_30);
    if (local_c == 0) {
      memset(auStack_3c,0,8);
      aws_byte_cursor_from_string(auStack_44,local_30);
      local_c = aws_profile_property_new(*param_1,auStack_44,auStack_3c);
      if (local_c == 0) {
        return 0xffffffff;
      }
      iVar2 = aws_hash_table_put(param_1 + 2,*(undefined4 *)(local_c + 4),local_c,0);
      if (iVar2 != 0) {
        FUN_0054a148(local_c);
        return 0xffffffff;
      }
    }
    iVar2 = FUN_0054a43c(local_c,local_10);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    aws_hash_iter_next(auStack_34);
  } while( true );
}
