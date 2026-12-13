// 功能：析构 moneypunct 对象。
// 名称：~moneypunct
// 地址：0x41cb3b44
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<wchar_t, false>::~moneypunct() */

moneypunct<wchar_t,false> * __thiscall
std::__cxx11::moneypunct<wchar_t,false>::~moneypunct(moneypunct<wchar_t,false> *this)

{
  int iVar1;
  int *piVar2;
  wchar_t *__s1;

  piVar2 = *(int **)(this + 8);
  iVar1 = piVar2[3];
  *(undefined ***)this = &PTR__moneypunct_41d655bc;
  if ((iVar1 != 0) && ((void *)piVar2[2] != (void *)0x0)) {
    operator_delete__((void *)piVar2[2]);
    piVar2 = *(int **)(this + 8);
  }
  if ((piVar2[10] != 0) && ((void *)piVar2[9] != (void *)0x0)) {
    operator_delete__((void *)piVar2[9]);
    piVar2 = *(int **)(this + 8);
  }
  if (piVar2[0xc] != 0) {
    __s1 = (wchar_t *)piVar2[0xb];
    iVar1 = wcscmp(__s1,L"()");
    if (iVar1 != 0) {
      operator_delete__(__s1);
      piVar2 = *(int **)(this + 8);
    }
  }
  if ((piVar2[8] != 0) && ((void *)piVar2[7] != (void *)0x0)) {
    operator_delete__((void *)piVar2[7]);
    piVar2 = *(int **)(this + 8);
    if (piVar2 == (int *)0x0) goto LAB_41cb3b9c;
  }
  (**(code **)(*piVar2 + 4))(piVar2);
LAB_41cb3b9c:
  locale::facet::~facet((facet *)this);
  return this;
}
