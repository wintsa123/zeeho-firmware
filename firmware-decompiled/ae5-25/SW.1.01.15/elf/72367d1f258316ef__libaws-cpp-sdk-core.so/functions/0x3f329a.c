// 功能：读取端点解析结果中的 URL：若结果类型匹配则调用 aws_endpoints_resolved_endpoint_get_url，把 ByteCursor 转 string_view 后返回 Optional。
// 名称：GetUrl
// 地址：0x3f329a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Endpoints::ResolutionOutcome::GetUrl() const */

Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *
Aws::Crt::Endpoints::ResolutionOutcome::GetUrl(void)

{
  Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *in_r0;
  int iVar1;
  undefined4 *in_r1;
  aws_byte_cursor aaStack_18 [8];
  Crt aCStack_10 [8];

  iVar1 = aws_endpoints_resolved_endpoint_get_url(*in_r1,aaStack_18);
  if (iVar1 == 0) {
    ByteCursorToStringView(aCStack_10,aaStack_18);
    Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::Optional
              (in_r0,(basic_string_view *)aCStack_10);
  }
  else {
    Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::Optional(in_r0);
  }
  return in_r0;
}
