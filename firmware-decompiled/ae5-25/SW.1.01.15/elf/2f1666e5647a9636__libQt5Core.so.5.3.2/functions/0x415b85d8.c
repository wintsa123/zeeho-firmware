// 功能：实现 toString：处理相关业务逻辑；调用 QSystemError::toString、QString::fromLatin1_helper、QMessageLogger::warning、strlen、strerror，使用字符串 "No error"，并访问全局量 LAB_415b86ae，根据条件分支处理。
// 名称：toString
// 地址：0x415b85d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSystemError::toString() */

void QSystemError::toString(void)

{
  undefined4 *in_r0;
  int __errnum;
  char *pcVar1;
  size_t sVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int *in_r1;
  undefined1 *local_30;
  undefined *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (in_r1[1] == 0) {
LAB_415b86ae:
    uVar4 = QString::fromLatin1_helper("No error",8);
    *in_r0 = uVar4;
    return;
  }
  if (1 < in_r1[1] - 1U) {
    local_2c = (undefined1 *)0x1;
    uStack_28 = 0xa8;
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qsystemerror.cpp"
    ;
    local_20 = "QString QSystemError::toString()";
    local_1c = "default";
    QMessageLogger::warning((char *)&local_2c,"invalid error scope");
    goto LAB_415b86ae;
  }
  __errnum = *in_r1;
  local_30 = QArrayData::shared_null;
  if (__errnum == 0xd) {
    pcVar1 = "Permission denied";
LAB_415b864e:
    sVar2 = strlen(pcVar1);
    puVar3 = (undefined1 *)QString::fromLatin1_helper(pcVar1,sVar2);
    local_2c = local_30;
    local_30 = puVar3;
  }
  else {
    if (0xd < __errnum) {
      if (__errnum == 0x18) {
        pcVar1 = "Too many open files";
      }
      else {
        if (__errnum != 0x1c) goto LAB_415b8604;
        pcVar1 = "No space left on device";
      }
      goto LAB_415b864e;
    }
    if (__errnum == 0) goto LAB_415b8640;
    if (__errnum == 2) {
      pcVar1 = "No such file or directory";
      goto LAB_415b864e;
    }
LAB_415b8604:
    pcVar1 = strerror(__errnum);
    if (pcVar1 == (char *)0x0) {
      sVar2 = 0xffffffff;
    }
    else {
      sVar2 = strlen(pcVar1);
    }
    QString::fromLocal8Bit_helper((QString *)&local_2c,pcVar1,sVar2);
    puVar3 = local_30;
    local_30 = local_2c;
    local_2c = puVar3;
  }
  FUN_414d7bdc(&local_2c);
LAB_415b8640:
  QString::trimmed();
  FUN_414d7bdc(&local_30);
  return;
}
