// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strlen、QString::fromLatin1_helper、QLibrary::resolve、FUN_414d7bdc，根据条件分支处理，返回处理结果。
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
