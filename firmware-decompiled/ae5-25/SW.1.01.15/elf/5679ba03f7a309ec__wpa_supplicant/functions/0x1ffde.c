// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ff6c、qsort，操作全局量 LAB_0001f720_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ffde
// 地址：0x1ffde
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001ffde(int *param_1)

{
  size_t __nmemb;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 != (int *)0x0) {
    __nmemb = FUN_0001ff6c();
    qsort(param_1,__nmemb,4,(__compar_fn_t)&LAB_0001f720_1);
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
