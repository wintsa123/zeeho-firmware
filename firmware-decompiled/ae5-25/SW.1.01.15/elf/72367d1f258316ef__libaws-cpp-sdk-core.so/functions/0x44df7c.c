// 功能：功能未能确认；可见对 aws_strutil_is_http_pseudo_header_name、aws_http_headers_count 的调用。
// 名称：aws_http_headers_add_header
// 地址：0x44df7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_headers_add_header(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  char local_a;
  undefined1 local_9;

  local_a = aws_strutil_is_http_pseudo_header_name(*param_2,param_2[1]);
  local_9 = 0;
  if ((local_a != '\0') && (iVar1 = aws_http_headers_count(param_1), iVar1 != 0)) {
    memset(&local_20,0,0x14);
    iVar1 = aws_http_headers_count(param_1);
    aws_http_headers_get_index(param_1,iVar1 + -1,&local_20);
    iVar1 = aws_strutil_is_http_pseudo_header_name(local_20,uStack_1c);
    local_9 = iVar1 == 0;
  }
  uVar2 = FUN_0044ddfc(param_1,param_2,local_9);
  return uVar2;
}
