// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00019818
// 地址：0x19818
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00019818(int *param_1)

{
  code *pcVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  pcVar1 = DAT_00075874;
  while (piVar2 != (int *)0x0) {
    DAT_00075874 = pcVar1;
    *param_1 = *piVar2;
    (*pcVar1)();
    pcVar1 = DAT_00075874;
    piVar2 = (int *)*param_1;
  }
  piVar2 = (int *)param_1[2];
  while (DAT_00075874 = pcVar1, piVar2 != (int *)0x0) {
    param_1[2] = *piVar2;
    (*pcVar1)();
    pcVar1 = DAT_00075874;
    piVar2 = (int *)param_1[2];
  }
  param_1[1] = 0;
  param_1[4] = 0;
  return;
}
