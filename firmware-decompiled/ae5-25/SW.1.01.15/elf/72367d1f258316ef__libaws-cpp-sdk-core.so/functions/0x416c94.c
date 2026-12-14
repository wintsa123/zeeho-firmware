// 功能：环境凭证提供者获取回调：读取 AWS 访问密钥/秘密密钥/会话令牌环境变量，密钥齐全时创建凭证，缺失时错误 0x1806，调用用户回调并释放字符串。
// 名称：FUN_00416c94
// 地址：0x416c94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00416c94(int param_1,code *param_2,undefined4 param_3)

{
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  local_14 = *(undefined4 *)(param_1 + 4);
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_c = 0;
  local_10 = 0;
  aws_get_environment_value(local_14,DAT_006726b4,&local_18);
  aws_get_environment_value(local_14,DAT_006726b8,&local_1c);
  aws_get_environment_value(local_14,DAT_006726bc,&local_20);
  if ((((local_18 == 0) || (*(int *)(local_18 + 4) == 0)) || (local_1c == 0)) ||
     (*(int *)(local_1c + 4) == 0)) {
    local_10 = 0x1806;
  }
  else {
    local_c = aws_credentials_new_from_string(local_14,local_18,local_1c,local_20,0xff);
    if (local_c == 0) {
      local_10 = aws_last_error();
    }
  }
  (*param_2)(local_c,local_10,param_3);
  aws_credentials_release(local_c);
  aws_string_destroy(local_20);
  aws_string_destroy(local_1c);
  aws_string_destroy(local_18);
  return 0;
}
