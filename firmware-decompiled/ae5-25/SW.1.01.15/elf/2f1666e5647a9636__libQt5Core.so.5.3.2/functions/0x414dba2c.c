// 功能：功能未能确认；可见对 abort 的调用。
// 名称：critical
// 地址：0x414dba2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageLogger::critical(QLoggingCategory const& (*)(), char const*, ...) const */

void QMessageLogger::critical(_func_QLoggingCategory_ptr *param_1,char *param_2,...)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r2;
  int extraout_r2;
  undefined4 in_r3;
  undefined1 *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_4;

  uStack_4 = in_r3;
  iVar1 = (*(code *)param_2)();
  if (*(char *)(iVar1 + 10) != '\0') {
    local_2c = 1;
    uStack_28 = 0;
    local_24 = 0;
    uStack_20 = 0;
    local_1c = 0;
    uVar2 = FUN_414db6d8(&local_2c,param_1,iVar1);
    local_1c = *(undefined4 *)(extraout_r2 + 4);
    local_34 = QArrayData::shared_null;
    local_30 = &uStack_4;
    FUN_414db208(2,uVar2,in_r2,local_30,&local_34);
    iVar1 = FUN_414daff8();
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_414d7bdc(&local_34);
  }
  return;
}
