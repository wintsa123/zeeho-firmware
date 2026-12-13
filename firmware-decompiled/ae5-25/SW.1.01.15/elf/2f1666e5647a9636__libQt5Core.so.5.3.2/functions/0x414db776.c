// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x15 处的操作。
// 名称：warning
// 地址：0x414db776
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageLogger::warning(QLoggingCategory const&) const */

QLoggingCategory * QMessageLogger::warning(QLoggingCategory *param_1)

{
  int in_r2;
  int iVar1;
  int extraout_r2;

  FUN_414dc7e8(param_1,1);
  iVar1 = *(int *)param_1;
  if (*(char *)(in_r2 + 9) == '\0') {
    *(undefined1 *)(iVar1 + 0x15) = 0;
  }
  FUN_414db6d8(iVar1 + 0x18);
  *(undefined4 *)(extraout_r2 + 0x28) = *(undefined4 *)(in_r2 + 4);
  return param_1;
}
