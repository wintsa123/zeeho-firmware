// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00061964
// 地址：0x61964
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00061964(int param_1,void *param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 8);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar1 = memcmp((void *)((int)piVar2 + 10),param_2,6);
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  return 1;
}
