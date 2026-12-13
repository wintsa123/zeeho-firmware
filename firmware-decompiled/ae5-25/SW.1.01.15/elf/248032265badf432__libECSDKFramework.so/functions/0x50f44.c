// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x50f44
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<std::vector<int, std::allocator<int> > >::~Content() */

Content<std::vector<int,std::allocator<int>>> * __thiscall
ECVariant::Content<std::vector<int,std::allocator<int>>>::~Content
          (Content<std::vector<int,std::allocator<int>>> *this)

{
  *(undefined ***)this = &PTR__Content_000a1b24;
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete(*(void **)(this + 4));
  }
  operator_delete(this);
  return this;
}
