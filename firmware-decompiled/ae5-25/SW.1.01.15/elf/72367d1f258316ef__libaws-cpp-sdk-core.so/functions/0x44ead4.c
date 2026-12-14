// 功能：替换字符串槽位：输入游标为空时销毁旧字符串并置空，否则按游标创建新字符串、销毁旧值并替换，分配失败返回 -1
// 名称：FUN_0044ead4
// 地址：0x44ead4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0044ead4(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int local_1c;
  undefined4 uStack_18;
  int *local_14;
  int local_c;

  local_1c = param_2;
  uStack_18 = param_3;
  local_14 = param_1;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005b1aa8,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x1df);
  }
  if (param_2 == 0) {
    local_c = 0;
  }
  else {
    local_c = aws_string_new_from_cursor(param_4,&local_1c);
    if (local_c == 0) {
      return 0xffffffff;
    }
  }
  aws_string_destroy(*local_14);
  *local_14 = local_c;
  return 0;
}
