// 功能：功能未能确认；可见对 strlen、QString::fromLatin1_helper 的调用。
// 名称：FUN_4154e1d2
// 地址：0x4154e1d2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4154e1d2(char *param_1,int param_2,char *param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  int local_1c;
  char *pcStack_18;

  local_1c = param_2;
  pcStack_18 = param_3;
  if (param_1 == (char *)0x0) {
    sVar1 = 0;
  }
  else {
    sVar1 = strlen(param_1);
  }
  local_1c = QString::fromLatin1_helper(param_1,sVar1);
  uVar2 = QLibrary::resolve((QString *)&local_1c,param_2,param_3);
  FUN_414d7bdc((QString *)&local_1c);
  return uVar2;
}
