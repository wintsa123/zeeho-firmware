// 功能：析构 numpunct 对象。
// 名称：~numpunct
// 地址：0x298bf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct<char>::~numpunct() */

numpunct<char> * __thiscall std::__cxx11::numpunct<char>::~numpunct(numpunct<char> *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 8);
  *(undefined ***)this = &PTR__numpunct_00326bdc;
  if ((piVar1[3] != 0) && ((void *)piVar1[2] != (void *)0x0)) {
    operator_delete__((void *)piVar1[2]);
    piVar1 = *(int **)(this + 8);
    if (piVar1 == (int *)0x0) goto LAB_00298c1a;
  }
  (**(code **)(*piVar1 + 4))();
LAB_00298c1a:
  locale::facet::~facet((facet *)this);
  return this;
}
