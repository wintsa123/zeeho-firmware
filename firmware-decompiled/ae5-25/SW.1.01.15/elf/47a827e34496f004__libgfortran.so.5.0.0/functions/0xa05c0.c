// 功能：实现 _gfortran_adjustr：处理相关业务逻辑；调用 memset、memcpy，操作全局量 LAB_000a05fc、LAB_00021700，根据条件分支处理，包含循环遍历。
// 名称：_gfortran_adjustr
// 地址：0xa05c0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_adjustr(void *param_1,uint param_2,void *param_3)

{
  char *pcVar1;
  uint __n;
  uint __n_00;

  pcVar1 = (char *)((int)param_3 + param_2);
  __n = param_2;
  do {
    if (__n == 0) {
      __n_00 = param_2;
      if (param_2 != 0) {
LAB_000a05fc:
        memset(param_1,0x20,__n_00);
      }
LAB_00021700:
      memcpy((void *)((int)param_1 + __n_00),param_3,__n);
      return;
    }
    pcVar1 = pcVar1 + -1;
    if (*pcVar1 != ' ') {
      __n_00 = param_2 - __n;
      if (__n < param_2) goto LAB_000a05fc;
      goto LAB_00021700;
    }
    __n = __n - 1;
  } while( true );
}
