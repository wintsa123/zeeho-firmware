// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、QString::reallocData、QString::resize，使用字符串 "QSystemSemaphore::handle"，并访问全局量 DAT_4168cca6，根据条件分支处理。
// 名称：FUN_415bb118
// 地址：0x415bb118
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_415bb118(QString *param_1,int param_2,int param_3,uint param_4,int param_5)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  char *pcVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;

  if (param_5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    if (*(int *)(param_5 + 0xc) != 0) {
      uVar7 = 1;
    }
  }
  QString::QString(param_1,param_4,0);
  puVar5 = *(uint **)param_1;
  if ((1 < *puVar5) || (puVar5[3] != 0x10)) {
    QString::reallocData(param_1,puVar5[1] + 1,false);
  }
  iVar3 = *(int *)param_1 + *(int *)(*(int *)param_1 + 0xc);
  pcVar4 = (char *)(param_3 + -1);
  sVar2 = *(short *)(&DAT_4168cca6 + *(int *)(param_2 + 4) * 0xc);
  iVar6 = 0;
  do {
    if ((int)param_4 <= iVar6) {
      QString::resize(param_1,(int)((param_4 & ~((int)param_4 >> 0x1f)) << 1) >> 1);
      if (param_5 != 0) {
        *(uint *)(param_5 + 0xc) = uVar7;
      }
      return param_1;
    }
    bVar1 = pcVar4[1];
    if (bVar1 < 0xa0) {
      *(ushort *)(iVar3 + iVar6 * 2) = (ushort)bVar1;
    }
    else {
      bVar1 = "QSystemSemaphore::handle"[bVar1 + 7];
      if (uVar7 == 0) {
LAB_415bb1c8:
        *(ushort *)(iVar3 + iVar6 * 2) = (ushort)bVar1 + sVar2;
      }
      else if ((bVar1 == 0xff) || (bVar1 == 0xe9)) {
        *(undefined2 *)(iVar3 + iVar6 * 2) = 0x200d;
      }
      else {
        if (bVar1 != 0xe8) goto LAB_415bb1c8;
        *(undefined2 *)(iVar3 + iVar6 * 2) = 0x200c;
      }
    }
    pcVar4 = pcVar4 + 1;
    iVar6 = iVar6 + 1;
    uVar7 = (uint)(*pcVar4 == -0x18);
  } while( true );
}
