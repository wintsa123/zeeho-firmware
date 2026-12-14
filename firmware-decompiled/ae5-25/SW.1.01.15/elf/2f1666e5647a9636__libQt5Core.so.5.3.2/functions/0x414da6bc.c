// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414da448、qAddPostRoutine、QSettings::childGroups、FUN_414dabe4、QString::fromLatin1_helper，使用字符串 "EffectivePaths"，并访问全局量 LAB_414dace8_1，根据条件分支处理。
// 名称：FUN_414da6bc
// 地址：0x414da6bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_414da6bc(int *param_1)

{
  int iVar1;
  int iVar2;
  QtPrivate aQStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  char *pcStack_24;
  int local_20;
  char *pcStack_1c;

  iVar1 = FUN_414da448();
  *param_1 = iVar1;
  qAddPostRoutine((_func_void *)&LAB_414dace8_1);
  if (*param_1 == 0) {
    return param_1;
  }
  QSettings::childGroups();
  FUN_414dabe4(&local_20,"EffectivePaths");
  local_28 = QString::fromLatin1_helper(pcStack_1c,local_20);
  iVar1 = QtPrivate::QStringList_contains(aQStack_34,&local_28,1);
  FUN_414d7bdc(&local_28);
  if (iVar1 == 0) {
    FUN_414dabe4(&local_28,"Platforms");
    local_30 = QString::fromLatin1_helper(pcStack_24,local_28);
    iVar1 = QtPrivate::QStringList_contains(aQStack_34,&local_30,1);
    if (iVar1 != 0) goto LAB_414da73c;
    iVar2 = 1;
  }
  else {
    iVar1 = 0;
LAB_414da73c:
    FUN_414dabe4(&local_20,"Paths");
    local_2c = QString::fromLatin1_helper(pcStack_1c,local_20);
    iVar2 = QtPrivate::QStringList_contains(aQStack_34,&local_2c,1);
    FUN_414d7bdc(&local_2c);
    if (iVar1 == 0) goto LAB_414da778;
  }
  FUN_414d7bdc(&local_30);
LAB_414da778:
  if ((iVar2 == 0) && (*param_1 != 0)) {
    *param_1 = 0;
    FUN_414dacbc();
  }
  FUN_414dac86(aQStack_34);
  return param_1;
}
