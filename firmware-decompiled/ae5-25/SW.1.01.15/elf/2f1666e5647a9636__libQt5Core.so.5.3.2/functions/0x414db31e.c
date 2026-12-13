// 功能：功能未能确认；可见对 abort 的调用。
// 名称：warning
// 地址：0x414db31e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageLogger::warning(char const*, ...) const */

void QMessageLogger::warning(char *param_1,...)

{
  int iVar1;
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined1 *local_20;
  undefined4 *puStack_1c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  puStack_1c = &uStack_8;
  local_20 = QArrayData::shared_null;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  FUN_414db208(1,param_1,in_r1,puStack_1c,&local_20);
  iVar1 = FUN_414db038(1);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_414d7bdc(&local_20);
  return;
}
