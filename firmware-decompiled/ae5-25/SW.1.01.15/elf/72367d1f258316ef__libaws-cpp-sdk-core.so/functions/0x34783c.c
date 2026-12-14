// 功能：DocumentView::WriteReadable() const：m_json 为空时返回 "null"；否则用 cJSON_Print 生成带缩进换行的 JSON，复制后释放原缓冲。
// 名称：WriteReadable[abi:cxx11]
// 地址：0x34783c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::WriteReadable[abi:cxx11]() const */

string * Aws::Utils::DocumentView::WriteReadable_abi_cxx11_(void)

{
  string *in_r0;
  int *in_r1;
  string asStack_2c [24];
  allocator aaStack_14 [4];
  allocator aaStack_10 [4];
  char *local_c;

  if (*in_r1 == 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(in_r0,"null",aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  else {
    local_c = (char *)cJSON_AS4CPP_Print(*in_r1);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,local_c,aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    cJSON_AS4CPP_free(local_c);
    std::__cxx11::string::string(in_r0,asStack_2c);
    std::__cxx11::string::~string(asStack_2c);
  }
  return in_r0;
}
