// 功能：功能未能确认；可见对 abort 的调用。
// 名称：fatal
// 地址：0x414d36e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageLogger::fatal(char const*, ...) const */

void QMessageLogger::fatal(char *param_1,...)

{
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined1 *local_18;
  undefined4 *puStack_14;
  undefined4 uStack_8;
  undefined4 uStack_4;

  puStack_14 = &uStack_8;
  local_18 = QArrayData::shared_null;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  FUN_414db208(3,param_1,in_r1,puStack_14,&local_18,in_r1);
                    /* WARNING: Subroutine does not return */
  abort();
}
