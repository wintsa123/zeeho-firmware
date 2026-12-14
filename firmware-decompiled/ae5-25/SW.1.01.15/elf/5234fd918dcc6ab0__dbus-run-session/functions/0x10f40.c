// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _DT_INIT，包含循环遍历。
// 名称：FUN_00010f40
// 地址：0x10f40
// 组件：dbus-run-session
// 反编译器：Ghidra 12.2

void FUN_00010f40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x21ef4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}
