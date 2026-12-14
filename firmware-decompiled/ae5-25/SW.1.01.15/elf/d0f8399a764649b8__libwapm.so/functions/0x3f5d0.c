// 功能：实现 __insertion_sort<unsigned_long_long*,__gnu_cxx::__ops::_Iter_less_iter>：复制、移动或整理数据；调用 std::__insertion_sort<unsigned long long*, __gnu_cxx::__ops::_Iter_less_iter>、std::__insertion_sort<unsigned_long_long*,__gnu_cxx::__ops::_Iter_less_iter>、FUN_0003c166、…
// 名称：__insertion_sort<unsigned_long_long*,__gnu_cxx::__ops::_Iter_less_iter>
// 地址：0x3f5d0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__insertion_sort<unsigned long long*, __gnu_cxx::__ops::_Iter_less_iter>(unsigned long
   long*, unsigned long long*, __gnu_cxx::__ops::_Iter_less_iter) */

void std::__insertion_sort<unsigned_long_long*,__gnu_cxx::__ops::_Iter_less_iter>
               (uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  puVar2 = param_1;
  if (param_1 != param_2) {
    while (puVar1 = puVar2 + 2, puVar1 != param_2) {
      uVar3 = *puVar1;
      uVar4 = puVar2[3];
      bVar5 = param_1[1] <= uVar4;
      if (uVar4 == param_1[1]) {
        bVar5 = *param_1 <= uVar3;
      }
      puVar2 = puVar1;
      if (bVar5) {
        FUN_0003c166();
      }
      else {
        if (param_1 != puVar1) {
          memmove(param_1 + 2,param_1,(int)puVar1 - (int)param_1);
        }
        *param_1 = uVar3;
        param_1[1] = uVar4;
      }
    }
  }
  return;
}
