// 功能：判断是否为 HTTP 伪首部名称：长度非 0 且首字符为冒号
// 名称：aws_strutil_is_http_pseudo_header_name
// 地址：0x450d90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_strutil_is_http_pseudo_header_name(int param_1,char *param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else if (*param_2 == ':') {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
