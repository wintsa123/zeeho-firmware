// 功能：Json::StyledWriter::pushValue：当缓冲交换标志为 0 时把字符串追加到内部输出缓冲 this+0x10，否则放入 vector<string> 队列。
// 名称：pushValue
// 地址：0x7bb48
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledWriter::pushValue(std::__cxx11::string const&) */

void __thiscall Json::StyledWriter::pushValue(StyledWriter *this,string *param_1)

{
  undefined1 *__dest;
  uint *puVar1;
  int iVar2;
  uint __n;
  undefined1 *__src;
  uint local_1c [2];

  if (this[0x48] == (StyledWriter)0x0) {
    std::__cxx11::string::_M_append((char *)(this + 0x10),*(uint *)param_1);
    return;
  }
  puVar1 = *(uint **)(this + 8);
  if (puVar1 == *(uint **)(this + 0xc)) {
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
    _M_realloc_insert<std::__cxx11::string_const&>
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 4),
               puVar1,param_1);
    return;
  }
  iVar2 = 0;
  if (puVar1 == (uint *)0x0) goto LAB_0007bba0;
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
    else if (__n != 0) goto LAB_0007bbb6;
  }
  else {
    __dest = (undefined1 *)std::__cxx11::string::_M_create(puVar1,(uint)local_1c);
    *puVar1 = (uint)__dest;
    puVar1[2] = local_1c[0];
LAB_0007bbb6:
    memcpy(__dest,__src,__n);
    __dest = (undefined1 *)*puVar1;
  }
  puVar1[1] = local_1c[0];
  __dest[local_1c[0]] = 0;
  iVar2 = *(int *)(this + 8);
LAB_0007bba0:
  *(int *)(this + 8) = iVar2 + 0x18;
  return;
}
