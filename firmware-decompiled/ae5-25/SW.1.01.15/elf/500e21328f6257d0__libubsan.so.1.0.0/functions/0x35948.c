// 功能：实现 __asan_cplus_demangle_print：输出日志或调试信息；调用 malloc、__asan_cplus_demangle_print_callback、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__asan_cplus_demangle_print
// 地址：0x35948
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void * __asan_cplus_demangle_print
                 (undefined4 param_1,undefined4 param_2,uint param_3,size_t *param_4)

{
  int iVar1;
  void *pvVar2;
  size_t __size;
  void *local_20;
  undefined4 uStack_1c;
  size_t local_18;
  int local_14;

  local_20 = (void *)0x0;
  uStack_1c = 0;
  local_18 = 0;
  local_14 = 0;
  if (param_3 != 0) {
    __size = 2;
    if (2 < param_3) {
      do {
        __size = __size * 2;
      } while (__size < param_3);
    }
    pvVar2 = malloc(__size);
    if (pvVar2 == (void *)0x0) {
      local_14 = 1;
    }
    else {
      local_20 = pvVar2;
      local_18 = __size;
    }
  }
  iVar1 = __asan_cplus_demangle_print_callback(param_1,param_2,0x2ec75,&local_20);
  if (iVar1 == 0) {
    free(local_20);
    *param_4 = 0;
    local_20 = (void *)0x0;
  }
  else {
    if (local_14 != 0) {
      local_18 = 1;
    }
    *param_4 = local_18;
  }
  return local_20;
}
