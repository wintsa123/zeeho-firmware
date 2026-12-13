// 功能：构造 _List 对象。
// 名称：_List
// 地址：0x41d25aec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::_List::_List(std::filesystem::__cxx11::path::_List const&) */

_List * __thiscall std::filesystem::__cxx11::path::_List::_List(_List *this,_List *param_1)

{
  _Impl *p_Var1;
  int iVar2;
  _List *p_Var3;
  _List *p_Var4;
  _List *p_Var5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  _Impl *local_24;

  *(undefined4 *)this = 0;
  p_Var5 = *(_List **)param_1;
  if (((int *)((uint)p_Var5 & 0xfffffffc) == (int *)0x0) ||
     (*(int *)((uint)p_Var5 & 0xfffffffc) == 0)) {
    *(uint *)this = (uint)p_Var5 & 3;
  }
  else {
    iVar8 = *(int *)p_Var5;
    local_24 = operator_new(iVar8 * 0x20 + 8);
    p_Var3 = p_Var5 + 8;
    piVar7 = (int *)((int)local_24 + 8);
    *(int *)((int)local_24 + 4) = iVar8;
    *(int *)local_24 = 0;
    if (p_Var3 != p_Var3 + iVar8 * 0x20) {
      piVar6 = (int *)((int)local_24 + 0x10);
      do {
        iVar2 = *(int *)(p_Var5 + 0xc);
        piVar6[-2] = (int)piVar6;
        std::__cxx11::string::_M_construct<char*>
                  (piVar7,*(int *)(p_Var5 + 8),iVar2 + *(int *)(p_Var5 + 8),0);
        _List((_List *)(piVar7 + 6),p_Var5 + 0x20);
        p_Var4 = p_Var5 + 0x28;
        piVar7 = piVar7 + 8;
        piVar6[5] = *(int *)(p_Var5 + 0x24);
        piVar6 = piVar6 + 8;
        p_Var5 = p_Var5 + 0x20;
      } while (p_Var3 + iVar8 * 0x20 != p_Var4);
    }
    p_Var1 = *(_Impl **)this;
    *(int *)local_24 = iVar8;
    *(_Impl **)this = local_24;
    local_24 = (_Impl *)0x0;
    if ((p_Var1 != (_Impl *)0x0) &&
       (_Impl_deleter::operator()((_Impl_deleter *)this,p_Var1), local_24 != (_Impl *)0x0)) {
      _Impl_deleter::operator()((_Impl_deleter *)&local_24,local_24);
    }
  }
  return this;
}
