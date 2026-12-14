// 功能：实现 int_array_sort_unique：复制、移动或整理数据；调用 int_array_len、qsort，操作全局量 LAB_00019a94_1，根据条件分支处理，包含循环遍历。
// 名称：int_array_sort_unique
// 地址：0x1a352
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void int_array_sort_unique(int *param_1)

{
  size_t __nmemb;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 != (int *)0x0) {
    __nmemb = int_array_len();
    qsort(param_1,__nmemb,4,(__compar_fn_t)&LAB_00019a94_1);
    iVar4 = 0;
    piVar1 = param_1;
    while( true ) {
      iVar5 = param_1[iVar4];
      piVar2 = (int *)(iVar4 * 4);
      if (iVar5 == 0) break;
      piVar1 = piVar1 + 1;
      iVar3 = *piVar1;
      if (iVar3 == 0) {
        iVar4 = iVar4 + 1;
        break;
      }
      if (iVar5 != iVar3) {
        piVar2 = (int *)((int)piVar2 + (int)param_1);
        iVar4 = iVar4 + 1;
      }
      if (iVar5 != iVar3) {
        piVar2[1] = iVar3;
      }
    }
    param_1[iVar4] = 0;
  }
  return;
}
