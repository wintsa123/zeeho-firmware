// 功能：Json::StyledStreamWriter::pushValue：当缩进缓冲可用时把字符串直接写入 ostream，否则追加到 vector<string> 待输出队列。
// 名称：pushValue
// 地址：0x7b488
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledStreamWriter::pushValue(std::__cxx11::string const&) */

void __thiscall Json::StyledStreamWriter::pushValue(StyledStreamWriter *this,string *param_1)

{
  undefined1 *__dest;
  uint *puVar1;
  int iVar2;
  uint __n;
  undefined1 *__src;
  uint local_1c [2];

  if (-1 < (int)((uint)(byte)this[0x44] << 0x1f)) {
    std::__ostream_insert<char,std::char_traits<char>>
              (*(ostream **)(this + 0xc),*(char **)param_1,*(int *)(param_1 + 4));
    return;
  }
  puVar1 = *(uint **)(this + 4);
  if (puVar1 == *(uint **)(this + 8)) {
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
    _M_realloc_insert<std::__cxx11::string_const&>
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,puVar1,
               param_1);
    return;
  }
  iVar2 = 0;
  if (puVar1 == (uint *)0x0) goto LAB_0007b4e2;
  *puVar1 = (uint)(puVar1 + 2);
  __src = *(undefined1 **)param_1;
  __n = *(uint *)(param_1 + 4);
  if (__src == (undefined1 *)0x0 && __n != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_1c[0] = __n;
  if (__n < 0x10) {
    __dest = (undefined1 *)*puVar1;
    if (__n == 1) {
      *__dest = *__src;
      __dest = (undefined1 *)*puVar1;
    }
    else if (__n != 0) goto LAB_0007b4f8;
  }
  else {
    __dest = (undefined1 *)std::__cxx11::string::_M_create(puVar1,(uint)local_1c);
    *puVar1 = (uint)__dest;
    puVar1[2] = local_1c[0];
LAB_0007b4f8:
    memcpy(__dest,__src,__n);
    __dest = (undefined1 *)*puVar1;
  }
  puVar1[1] = local_1c[0];
  __dest[local_1c[0]] = 0;
  iVar2 = *(int *)(this + 4);
LAB_0007b4e2:
  *(int *)(this + 4) = iVar2 + 0x18;
  return;
}
