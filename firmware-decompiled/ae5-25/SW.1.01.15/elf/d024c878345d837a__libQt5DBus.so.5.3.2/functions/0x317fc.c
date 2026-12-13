// 功能：QDBusUtil：判断是否为 ValidSingleSignature。
// 名称：isValidSingleSignature
// 地址：0x317fc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusUtil::isValidSingleSignature(QString const&) */

bool QDBusUtil::isValidSingleSignature(QString *param_1)

{
  char *pcVar1;
  int in_r1;
  bool bVar2;
  int local_14 [2];

  local_14[0] = in_r1;
  QString::toLatin1_helper((QString *)local_14);
  pcVar1 = (char *)FUN_0003168c(*(int *)(local_14[0] + 0xc) + local_14[0]);
  bVar2 = false;
  if (pcVar1 != (char *)0x0) {
    bVar2 = *pcVar1 == '\0';
  }
  FUN_00022f3c((QString *)local_14);
  return bVar2;
}
