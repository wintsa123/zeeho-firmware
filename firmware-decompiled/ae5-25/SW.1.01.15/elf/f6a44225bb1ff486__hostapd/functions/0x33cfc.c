// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000342d6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033cfc
// 地址：0x33cfc
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00033cfc(int param_1)

{
  int *piVar1;

  piVar1 = (int *)FUN_000342d6(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    piVar1[2] = (int)(piVar1 + 4);
  }
  return;
}
