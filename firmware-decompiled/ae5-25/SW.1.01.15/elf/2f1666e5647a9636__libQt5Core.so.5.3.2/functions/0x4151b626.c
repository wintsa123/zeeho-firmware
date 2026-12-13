// 功能：功能未能确认；可见对 strlen、QString::fromLocal8Bit_helper 的调用。
// 名称：FUN_4151b626
// 地址：0x4151b626
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_4151b626(QString *param_1,int *param_2)

{
  size_t sVar1;
  int iVar2;
  char *__s;

  iVar2 = *param_2;
  __s = (char *)(iVar2 + *(int *)(iVar2 + 0xc));
  if (__s == (char *)0x0) {
    sVar1 = 0;
  }
  else {
    for (sVar1 = 0; (*(size_t *)(iVar2 + 4) != sVar1 && (__s[sVar1] != '\0')); sVar1 = sVar1 + 1) {
    }
  }
  if ((__s != (char *)0x0) && (sVar1 == 0xffffffff)) {
    sVar1 = strlen(__s);
  }
  QString::fromLocal8Bit_helper(param_1,__s,sVar1);
  return param_1;
}
