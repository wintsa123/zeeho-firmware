// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、strlen、QString::fromLocal8Bit_helper、FUN_414d7bbc，根据条件分支处理，包含循环遍历，返回处理结果。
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
