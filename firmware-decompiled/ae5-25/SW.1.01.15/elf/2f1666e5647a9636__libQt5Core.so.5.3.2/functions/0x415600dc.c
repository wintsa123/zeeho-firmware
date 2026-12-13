// 功能：功能未能确认；可见对 QByteArray::QByteArray、strlen 的调用。
// 名称：FUN_415600dc
// 地址：0x415600dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_415600dc(QString *param_1,char *param_2)

{
  size_t sVar1;
  char *__s;
  char *local_14;

  local_14 = param_2;
  QByteArray::QByteArray((QByteArray *)&local_14,param_2,-1);
  __s = local_14 + *(int *)(local_14 + 0xc);
  if (__s == (char *)0x0) {
    sVar1 = 0;
  }
  else {
    for (sVar1 = 0; (*(size_t *)(local_14 + 4) != sVar1 && (__s[sVar1] != '\0')); sVar1 = sVar1 + 1)
    {
    }
  }
  if ((__s != (char *)0x0) && (sVar1 == 0xffffffff)) {
    sVar1 = strlen(__s);
  }
  QString::fromLocal8Bit_helper(param_1,__s,sVar1);
  FUN_414d7bbc((QByteArray *)&local_14);
  return param_1;
}
