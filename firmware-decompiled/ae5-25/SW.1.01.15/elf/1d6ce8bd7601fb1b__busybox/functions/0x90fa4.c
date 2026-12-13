// 功能：功能未能确认；函数体调用了 FUN_00096eb2、FUN_0008074c。
// 名称：FUN_00090fa4
// 地址：0x90fa4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00090fa4(undefined4 param_1)

{
  int *piVar1;

  piVar1 = (int *)FUN_00096eb2();
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    FUN_0008074c(param_1);
    return;
  }
  return;
}
