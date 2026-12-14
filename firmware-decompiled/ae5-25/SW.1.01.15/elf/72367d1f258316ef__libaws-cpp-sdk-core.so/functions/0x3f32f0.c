// 功能：读取端点解析结果中的 headers：取 C 哈希表迭代器，逐项把键和值 ByteCursor 转 string_view 并插入 unordered_map。
// 名称：GetHeaders
// 地址：0x3f32f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Endpoints::ResolutionOutcome::GetHeaders() const */

Optional<std::unordered_map<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>>>
* Aws::Crt::Endpoints::ResolutionOutcome::GetHeaders(void)

{
  char cVar1;
  Optional<std::unordered_map<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>>>
  *in_r0;
  int iVar2;
  undefined4 *in_r1;
  undefined1 auStack_ac [4];
  undefined4 local_a8;
  undefined4 local_a4;
  aws_byte_cursor aaStack_88 [8];
  unordered_map<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>>
  auStack_80 [32];
  undefined4 local_60;
  pair apStack_5c [8];
  basic_string_view abStack_54 [24];
  Crt aCStack_3c [8];
  Crt aCStack_34 [16];
  function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)> afStack_24 [16];
  undefined4 local_14;

  local_60 = 0;
  iVar2 = aws_endpoints_resolved_endpoint_get_headers(*in_r1,&local_60);
  if (iVar2 == 0) {
    std::
    unordered_map<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>>
    ::unordered_map(auStack_80);
    aws_hash_iter_begin(auStack_ac,local_60);
    while (cVar1 = aws_hash_iter_done(auStack_ac), cVar1 != '\x01') {
      aws_byte_cursor_from_string(aaStack_88,local_a8);
      local_14 = local_a4;
      ByteCursorToStringView(aCStack_3c,aaStack_88);
      std::function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)>::
      function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*),void,void>
                (afStack_24,CrtStringToStringView);
      ArrayListToVector<aws_string*,Aws::Crt::basic_string_view<char,std::char_traits<char>>>
                (aCStack_34,local_14,afStack_24);
      std::
      make_pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
                (abStack_54,(vector *)aCStack_3c);
      std::
      unordered_map<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>>
      ::
      emplace<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>
                (apStack_5c);
      std::
      pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
      ::~pair((pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
               *)abStack_54);
      std::
      vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
      ::~vector((vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                 *)aCStack_34);
      std::function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)>::
      ~function(afStack_24);
      aws_hash_iter_next(auStack_ac);
    }
    Optional<std::unordered_map<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>>>
    ::Optional(in_r0,auStack_80);
    std::
    unordered_map<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>>
    ::~unordered_map(auStack_80);
  }
  else {
    Optional<std::unordered_map<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>>>
    ::Optional(in_r0);
  }
  return in_r0;
}
