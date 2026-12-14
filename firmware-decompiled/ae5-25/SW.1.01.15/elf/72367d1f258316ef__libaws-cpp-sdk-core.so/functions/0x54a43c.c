// 功能：合并两个 profile 属性：遍历源属性哈希表，把同名属性/子属性覆盖或插入目标；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054a43c
// 地址：0x54a43c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054a43c(undefined4 *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int local_50;
  undefined1 auStack_4c [4];
  undefined4 local_48;
  undefined4 local_44;
  int *local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int *local_18;
  int local_14;

  if ((param_1 == (undefined4 *)0x0) || (param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("dest != ((void *)0) && source != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/aws_profile.c"
                     ,0x178);
  }
  if (*(int *)(param_2 + 8) != 0) {
    local_14 = aws_string_new_from_string(*param_1,*(undefined4 *)(param_2 + 8));
    if (local_14 == 0) {
      return 0xffffffff;
    }
    if (param_1[2] != 0) {
      local_18 = (int *)aws_logger_get();
      if ((local_18 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x3c01), 4 < uVar2)) {
        (**(code **)*local_18)
                  (local_18,5,0x3c01,"property \"%s\" has value \"%s\" replaced during merge",
                   param_1[1] + 8,param_1[2] + 8);
      }
      aws_string_destroy(param_1[2]);
    }
    param_1[2] = local_14;
  }
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 0x10);
  aws_hash_iter_begin(auStack_4c,param_2 + 0xc);
  while( true ) {
    cVar1 = aws_hash_iter_done(auStack_4c);
    if (cVar1 == '\x01') {
      return 0;
    }
    local_1c = local_44;
    local_20 = aws_string_new_from_string(*param_1,local_48);
    if (local_20 == 0) {
      return 0xffffffff;
    }
    local_24 = aws_string_new_from_string(*param_1,local_1c);
    if (local_24 == 0) {
      aws_string_destroy(local_20);
      return 0xffffffff;
    }
    local_50 = 0;
    aws_hash_table_remove(param_1 + 3,local_20,0,&local_50);
    if (((local_50 != 0) && (local_28 = (int *)aws_logger_get(), local_28 != (int *)0x0)) &&
       (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x3c01), 4 < uVar2)) {
      (**(code **)*local_28)
                (local_28,5,0x3c01,
                 "subproperty \"%s\" of property \"%s\" had value overridden during property merge",
                 local_20 + 8,param_1[1] + 8);
    }
    iVar3 = aws_hash_table_put(param_1 + 3,local_20,local_24,0);
    if (iVar3 != 0) break;
    aws_hash_iter_next(auStack_4c);
  }
  aws_string_destroy(local_24);
  aws_string_destroy(local_20);
  return 0xffffffff;
}
