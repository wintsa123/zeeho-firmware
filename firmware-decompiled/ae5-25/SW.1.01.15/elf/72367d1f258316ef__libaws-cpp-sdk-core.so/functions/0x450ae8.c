// 功能：功能未能确认；可见调用方 aws_strutil_trim_http_whitespace。
// 名称：FUN_00450ae8
// 地址：0x450ae8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * FUN_00450ae8(int *param_1,uint param_2,int param_3,int param_4)

{
  int local_1c;
  uint local_c;

  local_c = 0;
  while ((local_c < param_2 && (*(char *)((uint)*(byte *)(local_c + param_3) + param_4) == '\x01')))
  {
    local_c = local_c + 1;
  }
  local_1c = param_2 - local_c;
  while ((local_1c != 0 &&
         (*(char *)((uint)*(byte *)(local_1c + -1 + local_c + param_3) + param_4) == '\x01'))) {
    local_1c = local_1c + -1;
  }
  *param_1 = local_1c;
  param_1[1] = local_c + param_3;
  return param_1;
}
