// 功能：实现 critical：处理相关业务逻辑；调用 QMessageLogger::critical、FUN_414dc7e8、FUN_414db6d8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：critical
// 地址：0x414db7b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageLogger::critical(QLoggingCategory const&) const */

QLoggingCategory * QMessageLogger::critical(QLoggingCategory *param_1)

{
  int in_r2;
  int iVar1;
  int extraout_r2;

  FUN_414dc7e8(param_1,2);
  iVar1 = *(int *)param_1;
  if (*(char *)(in_r2 + 10) == '\0') {
    *(undefined1 *)(iVar1 + 0x15) = 0;
  }
  FUN_414db6d8(iVar1 + 0x18);
  *(undefined4 *)(extraout_r2 + 0x28) = *(undefined4 *)(in_r2 + 4);
  return param_1;
}
