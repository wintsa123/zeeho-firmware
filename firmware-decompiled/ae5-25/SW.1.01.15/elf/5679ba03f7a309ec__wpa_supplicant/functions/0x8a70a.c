// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000202fa，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008a70a
// 地址：0x8a70a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008a70a(int *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    FUN_000202fa(piVar1,0x5c);
    piVar1 = (int *)iVar2;
  }
  *param_1 = 0;
  return;
}
