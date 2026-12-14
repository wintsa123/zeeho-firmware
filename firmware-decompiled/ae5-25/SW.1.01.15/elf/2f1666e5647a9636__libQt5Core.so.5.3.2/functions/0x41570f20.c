// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41570f02、fclose、__errno_location、qt_error_string、QAbstractFileEngine::setError，操作全局量 LAB_41571494、LAB_415714d4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41570f20
// 地址：0x41570f20
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41570f20(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  QAbstractFileEngine *pQVar6;
  undefined4 uStack_14;

  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x20) = 0;
  pQVar6 = *(QAbstractFileEngine **)(iVar1 + 0xc);
  uStack_14 = param_2;
  if (*(int *)(iVar1 + 0x58) == -1) {
    if (*(int *)(iVar1 + 0x50) == 0) {
      return 0;
    }
  }
  else if (*(int *)(iVar1 + 0x50) == 0) {
    iVar2 = 1;
    goto LAB_41571494;
  }
  if (*(char *)(iVar1 + 0x60) == '\0') {
    iVar2 = (**(code **)(*(int *)pQVar6 + 0x10))(pQVar6);
  }
  else {
    iVar2 = 0;
  }
LAB_41571494:
  *(byte *)(iVar1 + 0x62) = *(byte *)(iVar1 + 0x62) & 0xf7;
  if (*(char *)(iVar1 + 0x61) == '\0') {
    return iVar2;
  }
  do {
    if (*(FILE **)(iVar1 + 0x50) == (FILE *)0x0) {
      iVar5 = FUN_41570f02(*(undefined4 *)(iVar1 + 0x58));
      if (iVar5 != -1) goto LAB_415714d4;
    }
    else {
      iVar3 = fclose(*(FILE **)(iVar1 + 0x50));
      iVar5 = 0;
      if (iVar3 == 0) goto LAB_415714d4;
    }
    piVar4 = __errno_location();
  } while (*piVar4 == 4);
  iVar5 = -1;
LAB_415714d4:
  *(undefined4 *)(iVar1 + 0x50) = 0;
  *(undefined4 *)(iVar1 + 0x58) = 0xffffffff;
  if (iVar2 != 0) {
    if (iVar5 == 0) {
      return iVar2;
    }
    __errno_location();
    qt_error_string((int)&uStack_14);
    QAbstractFileEngine::setError(pQVar6,8,&uStack_14);
    FUN_414d7bdc(&uStack_14);
  }
  return 0;
}
