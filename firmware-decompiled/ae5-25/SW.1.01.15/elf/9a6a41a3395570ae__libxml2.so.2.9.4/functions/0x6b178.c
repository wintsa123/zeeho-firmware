// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathWrapNodeSet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006b178
// 地址：0x6b178
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006b178(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;

  if ((((param_1 == 0) || (*(int *)(param_1 + 200) == 0)) ||
      (piVar3 = *(int **)(*(int *)(param_1 + 200) + 0x10), piVar3 == (int *)0x0)) ||
     (piVar3[1] == 0)) {
    puVar1 = (undefined4 *)xmlXPathWrapNodeSet();
    return puVar1;
  }
  iVar2 = piVar3[1] + -1;
  piVar3[1] = iVar2;
  puVar1 = *(undefined4 **)(*piVar3 + iVar2 * 4);
  *puVar1 = 1;
  puVar1[1] = param_2;
  return puVar1;
}
