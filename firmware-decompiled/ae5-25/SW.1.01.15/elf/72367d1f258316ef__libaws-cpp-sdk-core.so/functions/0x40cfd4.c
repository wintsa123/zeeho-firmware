// 功能：按签名配置的签名算法和多区域标志选择对应签名字符串（sigv4/sigv4a 等），未知算法报错 0x1811。
// 名称：FUN_0040cfd4
// 地址：0x40cfd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040cfd4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 *local_18;
  int local_14;

  local_18 = param_2;
  local_14 = param_1;
  switch(*(undefined4 *)(param_1 + 0x18)) {
  case 0:
  case 1:
  case 4:
  case 5:
    if (*(int *)(param_1 + 0x14) == 1) {
      aws_byte_cursor_from_string(&local_20,g_signature_type_sigv4a_http_request);
      *param_2 = local_20;
      param_2[1] = uStack_1c;
    }
    else {
      aws_byte_cursor_from_string(&local_20,DAT_006725d4);
      *param_2 = local_20;
      param_2[1] = uStack_1c;
    }
    break;
  case 2:
  case 3:
    if (*(int *)(param_1 + 0x14) == 1) {
      aws_byte_cursor_from_string(&local_20,DAT_006725dc);
      *param_2 = local_20;
      param_2[1] = uStack_1c;
    }
    else {
      aws_byte_cursor_from_string(&local_20,DAT_006725d8);
      *param_2 = local_20;
      param_2[1] = uStack_1c;
    }
    break;
  case 6:
    if (*(int *)(param_1 + 0x14) == 1) {
      aws_byte_cursor_from_string(&local_20,DAT_006725e4);
      *param_2 = local_20;
      param_2[1] = uStack_1c;
    }
    else {
      aws_byte_cursor_from_string(&local_20,DAT_006725e0);
      *param_2 = local_20;
      param_2[1] = uStack_1c;
    }
    break;
  default:
    uVar1 = FUN_0040bd84(0x1811);
    return uVar1;
  }
  return 0;
}
