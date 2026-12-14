// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415ae69a、operator_delete，根据条件分支处理，返回处理结果。
// 名称：FUN_415aac54
// 地址：0x415aac54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415aac54(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;

  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    iVar1 = *(int *)((int)pvVar2 + 8) + -1;
    *(int *)((int)pvVar2 + 8) = iVar1;
    if ((*(char *)((int)pvVar2 + 4) != '\0') && (iVar1 == 0)) {
      FUN_415ae69a(pvVar2);
      operator_delete(pvVar2);
    }
  }
  return param_1;
}
