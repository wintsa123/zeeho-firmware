// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：fat_cache_merge
// 地址：0xc04d59b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int * fat_cache_merge(int param_1,int param_2)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;

  piVar1 = (int *)(param_1 + -0x50);
  piVar3 = (int *)*piVar1;
  if (piVar1 == piVar3) {
    return (int *)0x0;
  }
  while (piVar3[3] != *(int *)(param_2 + 8)) {
    piVar3 = (int *)*piVar3;
    if (piVar1 == piVar3) {
      return (int *)0x0;
    }
  }
  if (piVar3[4] != *(int *)(param_2 + 0xc)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0xc04d59f4);
    (*pcVar2)();
  }
  if (piVar3[2] < *(int *)(param_2 + 4)) {
    piVar3[2] = *(int *)(param_2 + 4);
  }
  return piVar3;
}
