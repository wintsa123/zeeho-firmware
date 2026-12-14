// 功能：实现 OPENSSL_sk_sort：复制、移动或整理数据；调用 qsort，根据条件分支处理。
// 名称：OPENSSL_sk_sort
// 地址：0x14ea48
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_sk_sort(size_t *param_1)

{
  if (param_1 == (size_t *)0x0) {
    return;
  }
  if ((param_1[2] == 0) && ((__compar_fn_t)param_1[4] != (__compar_fn_t)0x0)) {
    if ((int)*param_1 < 2) {
      param_1[2] = 1;
    }
    else {
      qsort((void *)param_1[1],*param_1,4,(__compar_fn_t)param_1[4]);
      param_1[2] = 1;
    }
  }
  return;
}
