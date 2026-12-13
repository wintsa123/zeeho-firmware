// 功能：功能未能确认；可见对 aws_byte_cursor_from_string、aws_last_error 的调用。
// 名称：FUN_0044c2a4
// 地址：0x44c2a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044c2a4(int param_1,undefined4 param_2,code *param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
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
  if (local_1c[2] == 3) {
    local_2c = 0x817;
  }
  else if (local_1c[2] == 0) {
    local_1c[2] = 1;
    local_18 = (**(code **)(local_20 + 4))(*(undefined4 *)(local_20 + 0xc),&local_2c);
    if ((local_18 != 0) && (local_2c == 0)) {
      uVar2 = *local_1c;
      aws_byte_cursor_from_string(&local_28,local_18);
      iVar1 = FUN_0044bdf0(uVar2,param_2,local_28,uStack_24);
      if (iVar1 == 0) {
        local_1c[2] = 1;
        local_14 = 0;
      }
      else {
        local_2c = aws_last_error();
      }
    }
  }
  else {
    local_2c = 0x26;
  }
  if (local_14 == 0) {
    (*param_4)(param_2,param_5);
  }
  else {
    if (local_2c == 0) {
      local_2c = 3;
    }
    (*param_3)(param_2,local_2c,param_5);
  }
  aws_string_destroy(local_18);
  return;
}
