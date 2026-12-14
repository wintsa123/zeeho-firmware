// 功能：实现 _M_erase：清理、释放相关资源或注销对象；调用 memmove，根据条件分支处理，读写参数对象字段。
// 名称：_M_erase
// 地址：0x168dc
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* std::vector<PList::Node*, std::allocator<PList::Node*>
   >::_M_erase(__gnu_cxx::__normal_iterator<PList::Node**, std::vector<PList::Node*,
   std::allocator<PList::Node*> > >) */

void * __thiscall
std::vector<PList::Node*,std::allocator<PList::Node*>>::_M_erase
          (vector<PList::Node*,std::allocator<PList::Node*>> *this,void *param_2)

{
  void *__src;

  __src = (void *)((int)param_2 + 4);
  if (*(void **)(this + 4) != __src) {
    memmove(param_2,__src,(int)*(void **)(this + 4) - (int)__src);
    __src = *(void **)(this + 4);
  }
  *(int *)(this + 4) = (int)__src + -4;
  return param_2;
}
