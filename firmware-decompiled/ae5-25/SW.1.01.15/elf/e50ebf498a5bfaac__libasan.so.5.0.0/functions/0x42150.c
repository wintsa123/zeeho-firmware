// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e2bc8，操作全局量 DAT_00103634、DAT_00103638，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00042150
// 地址：0x42150
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined1 FUN_00042150(undefined4 param_1,char *param_2)

{
  int iVar1;

  iVar1 = FUN_000e2bc8(&DAT_00103634,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_000e2bc8(&DAT_00103638,param_1);
    if (iVar1 == 0) {
      return false;
    }
    if (*param_2 != 'l') {
      return *param_2 == '\0';
    }
    if (param_2[1] != '\0') {
      return false;
    }
  }
  return 4;
}
