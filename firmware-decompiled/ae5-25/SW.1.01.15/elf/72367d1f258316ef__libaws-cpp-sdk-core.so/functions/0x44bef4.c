// 功能：Kerberos 代理的 CONNECT 请求转换回调：状态机检查令牌来源与请求状态，调用凭证提供者 vtable+8 生成 Kerberos 令牌并添加认证头，成功或失败调用对应回调并释放令牌
// 名称：FUN_0044bef4
// 地址：0x44bef4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044bef4(int param_1,undefined4 param_2,code *param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_50;
  undefined4 uStack_4c;
  code *local_48;
  code *local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;

  local_1c = *(undefined4 **)(param_1 + 0xc);
  local_20 = *(int *)(local_1c[1] + 0x10);
  local_14 = -1;
  local_2c = 0;
  local_18 = 0;
  local_48 = param_4;
  local_44 = param_3;
  local_40 = param_2;
  local_3c = param_1;
  memset(&local_34,0,8);
  if (local_1c[2] == 3) {
    local_2c = 0x817;
  }
  else if (local_1c[2] == 0) {
    if (local_1c[3] == 0) {
      local_2c = 0x821;
    }
    else {
      local_1c[2] = 1;
      aws_byte_cursor_from_string(&local_50,local_1c[3]);
      local_34 = local_50;
      uStack_30 = uStack_4c;
      local_18 = (**(code **)(local_20 + 8))(*(undefined4 *)(local_20 + 0xc),&local_34,&local_2c);
      if ((local_18 != 0) && (local_2c == 0)) {
        uVar2 = *local_1c;
        aws_byte_cursor_from_string(&local_28,local_18);
        iVar1 = FUN_0044bdf0(uVar2,local_40,local_28,uStack_24);
        if (iVar1 == 0) {
          local_1c[2] = 1;
          local_14 = 0;
        }
        else {
          local_2c = aws_last_error();
        }
      }
    }
  }
  else {
    local_2c = 0x26;
  }
  if (local_14 == 0) {
    (*local_48)(local_40,param_5);
  }
  else {
    if (local_2c == 0) {
      local_2c = 3;
    }
    (*local_44)(local_40,local_2c,param_5);
  }
  aws_string_destroy(local_18);
  return;
}
