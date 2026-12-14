// 功能：规范化请求 signable 的 get_property 实现：仅识别 canonical_request 属性名，返回保存的规范化请求字符串游标，未知属性报错 0x22。
// 名称：FUN_0041ecd8
// 地址：0x41ecd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041ecd8(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 *local_14;

  local_14 = *(undefined4 **)(param_1 + 4);
  local_24 = param_3;
  local_20 = param_2;
  local_1c = param_1;
  memset(param_3,0,8);
  iVar2 = aws_string_eq(local_20,g_aws_canonical_request_property_name);
  puVar1 = local_24;
  if (iVar2 == 0) {
    uVar3 = FUN_0041eb90(0x22);
  }
  else {
    aws_byte_cursor_from_string(&local_30,*local_14);
    *puVar1 = local_30;
    puVar1[1] = uStack_2c;
    uVar3 = 0;
  }
  return uVar3;
}
