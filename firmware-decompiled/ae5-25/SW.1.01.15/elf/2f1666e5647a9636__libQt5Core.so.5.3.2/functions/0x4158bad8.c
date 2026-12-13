// 功能：构造 _Temporary_buffer 对象。
// 名称：_Temporary_buffer
// 地址：0x4158bad8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* std::_Temporary_buffer<int*, int>::_Temporary_buffer(int*, int) */

_Temporary_buffer<int*,int> * __thiscall
std::_Temporary_buffer<int*,int>::_Temporary_buffer
          (_Temporary_buffer<int*,int> *this,int *param_1,int param_2)

{
  void *pvVar1;

  *(int *)this = param_2;
  if (0x1ffffffe < param_2) {
    param_2 = 0x1fffffff;
  }
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  for (; 0 < param_2; param_2 = param_2 >> 1) {
    pvVar1 = operator_new(param_2 << 2,(nothrow_t *)&nothrow);
    if (pvVar1 != (void *)0x0) goto LAB_4158bb12;
  }
  param_2 = 0;
  pvVar1 = (void *)0x0;
LAB_4158bb12:
  *(int *)(this + 4) = param_2;
  *(void **)(this + 8) = pvVar1;
  return this;
}
