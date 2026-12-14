// 功能：实现 _gfortran_adjustl：处理相关业务逻辑；调用 memcpy、memset，操作全局量 LAB_000a05b0，根据条件分支处理，包含循环遍历。
// 名称：_gfortran_adjustl
// 地址：0xa0584
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_adjustl(void *param_1,size_t param_2,char *param_3)

{
  size_t __n;

  if (param_2 == 0) {
    return;
  }
  __n = 0;
  do {
    if (*param_3 != ' ') {
      param_2 = param_2 - __n;
      memcpy(param_1,param_3,param_2);
      if (__n == 0) {
        return;
      }
      goto LAB_000a05b0;
    }
    __n = __n + 1;
    param_3 = param_3 + 1;
  } while (param_2 != __n);
  param_2 = 0;
LAB_000a05b0:
  memset((void *)((int)param_1 + param_2),0x20,__n);
  return;
}
