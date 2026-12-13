// 功能：功能未能确认；可见对 aws_string_new_from_buf、aws_string_destroy 的调用。
// 名称：FUN_0040ddac
// 地址：0x40ddac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040ddac(undefined4 *param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_40;
  undefined4 uStack_3c;
  code *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  int local_24;
  int local_20;
  undefined4 *local_1c;
  uint local_18;
  uint local_14;

  local_38 = param_4;
  local_34 = param_3;
  local_30 = param_2;
  local_2c = param_1;
  local_18 = FUN_0040c384(param_2);
  local_1c = (undefined4 *)0x0;
  local_14 = 0;
  while( true ) {
    if (local_18 <= local_14) {
      return 0;
    }
    FUN_0040c550(local_30,&local_1c,local_14);
    local_2c[0x60] = 0;
    iVar3 = (*local_38)(local_2c + 0x60,local_1c);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    local_20 = aws_string_new_from_buf(*local_2c,local_2c + 0x60);
    if (local_20 == 0) {
      return 0xffffffff;
    }
    iVar3 = FUN_0040c180(local_34,&local_20);
    if (iVar3 != 0) break;
    local_2c[0x60] = 0;
    iVar3 = (*local_38)(local_2c + 0x60,local_1c + 2);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    local_24 = aws_string_new_from_buf(*local_2c,local_2c + 0x60);
    if (local_24 == 0) {
      return 0xffffffff;
    }
    iVar3 = FUN_0040c180(local_34,&local_24);
    puVar1 = local_1c;
    if (iVar3 != 0) {
      aws_string_destroy(local_24);
      return 0xffffffff;
    }
    aws_byte_cursor_from_string(&local_40,local_20);
    puVar2 = local_1c;
    *puVar1 = local_40;
    puVar1[1] = uStack_3c;
    aws_byte_cursor_from_string(&local_40,local_24);
    puVar2[2] = local_40;
    puVar2[3] = uStack_3c;
    local_14 = local_14 + 1;
  }
  aws_string_destroy(local_20);
  return 0xffffffff;
}
