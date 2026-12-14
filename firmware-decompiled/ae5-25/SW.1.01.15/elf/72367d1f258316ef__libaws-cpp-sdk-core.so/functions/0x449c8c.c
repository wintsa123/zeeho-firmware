// 功能：从环境变量查找并解析代理 URI：根据是否配置 TLS 选择对应的 HTTPS/HTTP 代理变量名依次尝试，找到后解析为 aws_uri 并置标志；解析失败记录日志并返回 -1
// 名称：FUN_00449c8c
// 地址：0x449c8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00449c8c(undefined4 param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [8];
  int *local_18;
  int local_14;

  local_14 = 0;
  *param_4 = 0;
  if (*(int *)(param_2 + 0x1c) == 0) {
    local_14 = FUN_00449bf6(param_1,DAT_006737f0);
    if (local_14 == 0) {
      local_14 = FUN_00449bf6(param_1,DAT_006737ec);
    }
    if (local_14 == 0) {
      return 0;
    }
  }
  else {
    local_14 = FUN_00449bf6(param_1,DAT_006737f8);
    if (local_14 == 0) {
      local_14 = FUN_00449bf6(param_1,DAT_006737f4);
    }
    if (local_14 == 0) {
      return 0;
    }
  }
  aws_byte_cursor_from_string(auStack_20,local_14);
  iVar1 = aws_uri_init_parse(param_3,param_1,auStack_20);
  if (iVar1 == 0) {
    *param_4 = 1;
    aws_string_destroy(local_14);
    uVar3 = 0;
  }
  else {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x801), 1 < uVar2)) {
      (**(code **)*local_18)(local_18,2,0x801,"Could not parse found proxy URI.");
    }
    aws_string_destroy(local_14);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
