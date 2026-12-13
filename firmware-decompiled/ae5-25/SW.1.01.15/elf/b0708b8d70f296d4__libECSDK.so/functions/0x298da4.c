// 功能：析构 numpunct 对象。
// 名称：~numpunct
// 地址：0x298da4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct<wchar_t>::~numpunct() */

numpunct<wchar_t> * __thiscall std::__cxx11::numpunct<wchar_t>::~numpunct(numpunct<wchar_t> *this)

{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)(this + 8);
  iVar2 = piVar1[3];
  *(undefined ***)this = &PTR__numpunct_00326778;
  if ((iVar2 != 0) && ((void *)piVar1[2] != (void *)0x0)) {
    operator_delete__((void *)piVar1[2]);
    piVar1 = *(int **)(this + 8);
    if (piVar1 == (int *)0x0) goto LAB_00298dce;
  }
  (**(code **)(*piVar1 + 4))();
LAB_00298dce:
  locale::facet::~facet((facet *)this);
  return this;
}
