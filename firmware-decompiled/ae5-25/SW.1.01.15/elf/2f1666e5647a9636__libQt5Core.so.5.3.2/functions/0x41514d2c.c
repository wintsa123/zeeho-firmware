// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414f557e、QTimeZone::id、FUN_414f54e2、QString::toLocal8Bit_helper，操作全局量 DAT_4164a864，根据条件分支处理，包含循环遍历。
// 名称：operator<<
// 地址：0x41514d2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QTimeZone const&) */

int * operator<<(int *param_1,int *param_2)

{
  QTextStream *pQVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined *local_3c;
  int local_38;
  int local_34;
  int local_30;
  QString aQStack_2c [8];

  pQVar1 = (QTextStream *)*param_2;
  pQVar1[0x14] = (QTextStream)0x0;
  local_3c = &DAT_4164a864;
  pQVar1 = (QTextStream *)QTextStream::operator<<(pQVar1,'\"');
  pQVar1 = (QTextStream *)QTextStream::operator<<(pQVar1,(QString *)&local_3c);
  QTextStream::operator<<(pQVar1,'\"');
  puVar2 = (undefined4 *)FUN_414f557e(param_2);
  QTimeZone::id();
  iVar3 = local_38 + *(int *)(local_38 + 0xc);
  if (iVar3 == 0) {
    iVar4 = 0;
  }
  else {
    for (iVar4 = 0; (*(int *)(local_38 + 4) != iVar4 && (*(char *)(iVar3 + iVar4) != '\0'));
        iVar4 = iVar4 + 1) {
    }
  }
  FUN_414f54e2(&local_34,iVar3,iVar4);
  QString::toLocal8Bit_helper
            ((QString *)&local_30,(QChar *)(*(int *)(local_34 + 0xc) + local_34),
             *(int *)(local_34 + 4));
  pQVar1 = (QTextStream *)*puVar2;
  FUN_414f54e2(aQStack_2c,*(int *)(local_30 + 0xc) + local_30,0xffffffff);
  QTextStream::operator<<(pQVar1,aQStack_2c);
  FUN_414d7bdc(aQStack_2c);
  puVar2 = (undefined4 *)FUN_414f557e(puVar2);
  QTextStream::operator<<((QTextStream *)*puVar2,')');
  FUN_414f557e(puVar2);
  FUN_414d7bbc((QString *)&local_30);
  FUN_414d7bdc(&local_34);
  FUN_414d7bbc(&local_38);
  FUN_414d7bdc((QString *)&local_3c);
  pQVar1 = (QTextStream *)*param_2;
  pQVar1[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(pQVar1,' ');
  iVar4 = *param_2;
  iVar3 = *(int *)(iVar4 + 0xc);
  *param_1 = iVar4;
  *(int *)(iVar4 + 0xc) = iVar3 + 1;
  return param_1;
}
