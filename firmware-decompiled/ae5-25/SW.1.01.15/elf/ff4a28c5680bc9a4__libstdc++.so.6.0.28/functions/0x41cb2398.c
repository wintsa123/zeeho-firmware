// 功能：析构 numpunct 对象。
// 名称：~numpunct
// 地址：0x41cb2398
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::numpunct<wchar_t>::~numpunct() */

numpunct<wchar_t> * __thiscall std::numpunct<wchar_t>::~numpunct(numpunct<wchar_t> *this)

{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)(this + 8);
  iVar2 = piVar1[3];
  *(undefined ***)this = &PTR__numpunct_41d66ab4;
  if ((iVar2 != 0) && ((void *)piVar1[2] != (void *)0x0)) {
    operator_delete__((void *)piVar1[2]);
    piVar1 = *(int **)(this + 8);
    if (piVar1 == (int *)0x0) goto LAB_41cb23c2;
  }
  (**(code **)(*piVar1 + 4))();
LAB_41cb23c2:
  locale::facet::~facet((facet *)this);
  return this;
}
