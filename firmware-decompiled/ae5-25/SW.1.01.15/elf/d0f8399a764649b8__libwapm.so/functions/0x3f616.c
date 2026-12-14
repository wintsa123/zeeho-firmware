// 功能：实现 __insertion_sort<double*,__gnu_cxx::__ops::_Iter_less_iter>：复制、移动或整理数据；调用 std::__insertion_sort<double*, __gnu_cxx::__ops::_Iter_less_iter>、std::__insertion_sort<double*,__gnu_cxx::__ops::_Iter_less_iter>、FUN_0003c1a4、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__insertion_sort<double*,__gnu_cxx::__ops::_Iter_less_iter>
// 地址：0x3f616
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__insertion_sort<double*, __gnu_cxx::__ops::_Iter_less_iter>(double*, double*,
   __gnu_cxx::__ops::_Iter_less_iter) */

void std::__insertion_sort<double*,__gnu_cxx::__ops::_Iter_less_iter>
               (double *param_1,double *param_2)

{
  double *pdVar1;
  double dVar2;

  pdVar1 = param_1;
  if (param_1 != param_2) {
    while (pdVar1 = pdVar1 + 1, pdVar1 != param_2) {
      dVar2 = *pdVar1;
      if (*param_1 <= dVar2) {
        FUN_0003c1a4();
      }
      else {
        if (param_1 != pdVar1) {
          memmove(param_1 + 1,param_1,(int)pdVar1 - (int)param_1);
        }
        *param_1 = dVar2;
      }
    }
  }
  return;
}
