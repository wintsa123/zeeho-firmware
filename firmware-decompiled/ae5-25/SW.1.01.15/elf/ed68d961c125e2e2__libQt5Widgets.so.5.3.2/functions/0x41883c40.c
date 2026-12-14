// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41883bd6、FUN_41875248、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41883c40
// 地址：0x41883c40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41883c40(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  void *pvVar2;
  undefined4 local_14;
  undefined4 uStack_10;

  if (((*(int *)(param_1[1] + 0xc) != 0) &&
      (local_14 = param_2, uStack_10 = param_3,
      iVar1 = FUN_41883bd6(param_1 + 1,&local_14,param_3,*(int *)(param_1[1] + 0xc),param_1),
      iVar1 != 0)) && (*(int *)(param_1[1] + 0xc) == 0)) {
    pvVar2 = (void *)*param_1;
    if (pvVar2 != (void *)0x0) {
      FUN_41875248(pvVar2);
      operator_delete(pvVar2);
    }
    *param_1 = 0;
  }
  return;
}
