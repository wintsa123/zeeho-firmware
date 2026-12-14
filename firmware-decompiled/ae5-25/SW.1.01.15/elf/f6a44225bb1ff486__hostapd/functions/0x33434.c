// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000333e2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033434
// 地址：0x33434
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00033434(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;

  iVar1 = FUN_000333e2();
  if ((iVar1 != 0) && (pcVar2 = (char *)*param_3, *pcVar2 != '\0')) {
    *param_3 = pcVar2 + 1;
    *pcVar2 = '\0';
  }
  return;
}
