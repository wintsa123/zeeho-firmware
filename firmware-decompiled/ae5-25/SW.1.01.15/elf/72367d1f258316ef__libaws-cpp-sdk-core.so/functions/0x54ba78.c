// 功能：解析整个 profile 文本：初始化集合、按行切分并逐行调用分派器，异常时清理并返回空；入参 param_1、param_2、param_3、param_4，返回处理结果。
// 名称：FUN_0054ba78
// 地址：0x54ba78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0054ba78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_68 [8];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 *local_4c;
  int local_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  int local_2c;
  undefined4 uStack_28;
  int local_24 [2];
  int *local_1c;
  undefined4 *local_18;
  int local_14;

  local_60 = param_4;
  local_5c = param_3;
  local_58 = param_2;
  local_54 = param_1;
  local_18 = (undefined4 *)aws_mem_acquire(param_1,0x1c);
  if (local_18 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    memset(local_18,0,0x1c);
    local_18[1] = local_5c;
    *local_18 = local_54;
    aws_ref_count_init(local_18 + 4,local_18,0x54a8f1);
    for (local_14 = 0; local_14 < 2; local_14 = local_14 + 1) {
      iVar2 = aws_hash_table_init(local_18 + local_14 + 2,local_54,5,aws_hash_string,
                                  aws_hash_callback_string_eq,0,0x54a8c5);
      if (iVar2 != 0) goto LAB_0054bbd4;
    }
    aws_byte_cursor_from_buf(local_24,local_58);
    if (local_24[0] != 0) {
      memset(&local_2c,0,8);
      memset(&local_50,0,0x24);
      local_34 = 1;
      local_4c = local_18;
      local_50 = local_60;
      while (iVar2 = aws_byte_cursor_next_split(local_24,10,&local_2c), iVar2 != 0) {
        local_40 = local_2c;
        uStack_3c = uStack_28;
        FUN_0054b924(&local_50,&local_2c);
        if (local_38 == 0x3c01) {
          local_1c = (int *)aws_logger_get();
          if ((local_1c != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x3c01), 2 < uVar1)) {
            (**(code **)*local_1c)
                      (local_1c,3,0x3c01,"Fatal error while parsing aws profile collection");
          }
LAB_0054bbd4:
          FUN_0054a8f0(local_18);
          return (undefined4 *)0x0;
        }
        aws_byte_cursor_advance(auStack_68,local_24,local_2c + 1);
        local_34 = local_34 + 1;
      }
    }
  }
  return local_18;
}
