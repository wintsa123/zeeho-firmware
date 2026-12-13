// 功能：析构 list 对象。
// 名称：~list
// 地址：0x2ec94
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<AudioDumpInfo*, std::allocator<AudioDumpInfo*> >::~list() */

list<AudioDumpInfo*,std::allocator<AudioDumpInfo*>> * __thiscall
std::__cxx11::list<AudioDumpInfo*,std::allocator<AudioDumpInfo*>>::~list
          (list<AudioDumpInfo*,std::allocator<AudioDumpInfo*>> *this)

{
  list<AudioDumpInfo*,std::allocator<AudioDumpInfo*>> *plVar1;
  list<AudioDumpInfo*,std::allocator<AudioDumpInfo*>> *plVar2;

  plVar1 = *(list<AudioDumpInfo*,std::allocator<AudioDumpInfo*>> **)this;
  while (plVar1 != this) {
    plVar2 = *(list<AudioDumpInfo*,std::allocator<AudioDumpInfo*>> **)plVar1;
    operator_delete(plVar1);
    plVar1 = plVar2;
  }
  return this;
}
