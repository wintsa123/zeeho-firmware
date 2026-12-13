// 功能：功能未能确认；可见对 aws_byte_buf_append_dynamic 的调用。
// 名称：FUN_00555230
// 地址：0x555230
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00555230(undefined4 param_1,uint param_2,int param_3,int *param_4,char param_5)

{
  undefined4 uVar1;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  uint local_c;

  if (param_5 != '\0') {
    for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
      if ((*(char *)(local_c + param_3) == '\"') &&
         ((local_c == 0 || (*(char *)((local_c - 1) + param_3) != '\\')))) {
        *param_4 = *param_4 + 1;
      }
    }
  }
  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_1;
  uVar1 = aws_byte_buf_append_dynamic(param_1,&local_1c);
  return uVar1;
}
