// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4156ae38、QDir::homePath、FUN_4156ad7a、QLibraryInfo::location、FUN_414d7bdc，使用字符串 "XDG_CONFIG_HOME"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4156c498
// 地址：0x4156c498
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156c498(uint *param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  char *pcVar3;
  QString *pQVar4;
  QDir aQStack_3c [4];
  undefined1 *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined4 uStack_2c;
  undefined1 *local_28;
  undefined4 uStack_24;

  piVar2 = (int *)FUN_4156ae38();
  QDir::homePath(aQStack_3c);
  local_38 = QArrayData::shared_null;
  FUN_4156ad7a(param_1);
  QLibraryInfo::location((QLibraryInfo *)&local_34,100);
  puVar1 = local_38;
  local_38 = local_34;
  local_34 = puVar1;
  FUN_414d7bdc((QString *)&local_34);
  FUN_414e76c0(&local_38,0x2f);
  if ((*param_1 != 0) && (-1 < (int)(*param_1 << 0x1f))) {
    QMutex::lock();
    *param_1 = *param_1 | 1;
  }
  if (*(int *)(*piVar2 + 0xc) == 0) {
    local_34 = QArrayData::shared_null;
    pcVar3 = getenv("XDG_CONFIG_HOME");
    if (pcVar3 == (char *)0x0) {
      QString::operator=((QString *)&local_34,(QString *)aQStack_3c);
      FUN_414e76c0((QString *)&local_34,0x2f);
      FUN_414dabe4(&local_30,".config");
      local_28 = local_30;
      uStack_24 = uStack_2c;
      QString::append((QString *)&local_34,local_30,uStack_2c);
    }
    else {
      if (*pcVar3 == '/') {
        FUN_415600dc((QString *)&local_30,pcVar3);
        puVar1 = local_34;
        local_34 = local_30;
        local_30 = puVar1;
        pQVar4 = (QString *)&local_30;
      }
      else {
        QString::operator=((QString *)&local_34,(QString *)aQStack_3c);
        FUN_414e76c0((QString *)&local_34,0x2f);
        FUN_415600dc((QString *)&local_28,pcVar3);
        QString::append((QString *)&local_34,(QString *)&local_28);
        pQVar4 = (QString *)&local_28;
      }
      FUN_414d7bdc(pQVar4);
    }
    FUN_414e76c0((QString *)&local_34,0x2f);
    local_28 = (undefined1 *)0x2;
    FUN_4156f5b8(piVar2,(QString *)&local_28,(QString *)&local_34);
    local_28 = (undefined1 *)0x3;
    FUN_4156f5b8(piVar2,(QString *)&local_28,&local_38);
    local_28 = (undefined1 *)0x0;
    FUN_4156f5b8(piVar2,(QString *)&local_28,(QString *)&local_34);
    local_28 = (undefined1 *)0x1;
    FUN_4156f5b8(piVar2,(QString *)&local_28,&local_38);
    FUN_414d7bdc((QString *)&local_34);
  }
  FUN_414d7bdc(&local_38);
  FUN_414d7bdc(aQStack_3c);
  return;
}
