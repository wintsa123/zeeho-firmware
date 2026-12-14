// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415cfa9a、FUN_415d0354、FUN_415131c8、QMimeType::QMimeType、FUN_415cee82，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415d052c
// 地址：0x415d052c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMimeType * FUN_415d052c(QMimeType *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;

  FUN_415cfa9a(param_2);
  if (*(char *)(param_2 + 0x18) == '\0') {
    FUN_415d0354(param_2);
  }
  piVar1 = (int *)FUN_415131c8(param_2 + 0x14,param_3,0);
  if (*piVar1 == *(int *)(param_2 + 0x14)) {
    QMimeType::QMimeType(param_1);
  }
  else {
    FUN_415cee82(param_1,param_3);
  }
  return param_1;
}
