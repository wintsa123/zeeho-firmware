// 功能：Json::BuiltStyledStreamWriter::pushValue：当流缓冲可用时把字符串写入 ostream，否则追加到待输出 string vector（必要时 _M_realloc_insert）。
// 名称：pushValue
// 地址：0x7a6e0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::pushValue(std::__cxx11::string const&) */

void __thiscall
Json::BuiltStyledStreamWriter::pushValue(BuiltStyledStreamWriter *this,string *param_1)

{
  undefined1 *__dest;
  uint *puVar1;
  int iVar2;
  uint __n;
  undefined1 *__src;
  uint local_1c [2];

  if (-1 < (int)((uint)(byte)this[0x94] << 0x1f)) {
    std::__ostream_insert<char,std::char_traits<char>>
              (*(ostream **)(this + 4),*(char **)param_1,*(int *)(param_1 + 4));
    return;
  }
  puVar1 = *(uint **)(this + 0xc);
  if (puVar1 == *(uint **)(this + 0x10)) {
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
    _M_realloc_insert<std::__cxx11::string_const&>
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 8),
               puVar1,param_1);
    return;
  }
  iVar2 = 0;
  if (puVar1 == (uint *)0x0) goto LAB_0007a73a;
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
    else if (__n != 0) goto LAB_0007a750;
  }
  else {
    __dest = (undefined1 *)std::__cxx11::string::_M_create(puVar1,(uint)local_1c);
    *puVar1 = (uint)__dest;
    puVar1[2] = local_1c[0];
LAB_0007a750:
    memcpy(__dest,__src,__n);
    __dest = (undefined1 *)*puVar1;
  }
  puVar1[1] = local_1c[0];
  __dest[local_1c[0]] = 0;
  iVar2 = *(int *)(this + 0xc);
LAB_0007a73a:
  *(int *)(this + 0xc) = iVar2 + 0x18;
  return;
}
