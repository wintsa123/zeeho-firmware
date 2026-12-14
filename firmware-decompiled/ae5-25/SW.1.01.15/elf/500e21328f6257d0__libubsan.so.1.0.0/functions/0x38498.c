// 功能：实现 __asan_backtrace_vector_grow：处理相关业务逻辑；调用 getpagesize、__asan_backtrace_alloc、__asan_internal_memcpy、__asan_backtrace_free，根据条件分支处理，读写参数对象字段。
// 名称：__asan_backtrace_vector_grow
// 地址：0x38498
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int __asan_backtrace_vector_grow
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar3 = param_5[2];
  if (uVar3 < param_2) {
    uVar4 = param_5[1] + param_2;
    if (param_5[1] == 0) {
      uVar3 = uVar4 * 0x10;
    }
    else {
      uVar1 = getpagesize();
      if (uVar4 < uVar1) {
        uVar3 = uVar4 * 2;
        if (uVar1 <= uVar4 * 2) {
          uVar3 = uVar1;
        }
      }
      else {
        uVar3 = (uVar1 + uVar4 * 2) - 1 & -uVar1;
      }
    }
    iVar5 = __asan_backtrace_alloc(param_1,uVar3,param_3,param_4);
    if (iVar5 == 0) {
      return 0;
    }
    if (*param_5 != 0) {
      __asan_internal_memcpy(iVar5,*param_5,param_5[1]);
      __asan_backtrace_free(param_1,*param_5,param_5[2] + param_5[1],param_3,param_4);
    }
    iVar2 = param_5[1];
    *param_5 = iVar5;
    uVar3 = uVar3 - iVar2;
  }
  else {
    iVar5 = *param_5;
    iVar2 = param_5[1];
  }
  param_5[1] = param_2 + iVar2;
  param_5[2] = uVar3 - param_2;
  return iVar5 + iVar2;
}
