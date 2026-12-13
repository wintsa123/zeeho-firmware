// 功能：功能未能确认；可见对 append、QString::fromUtf8 的调用。
// 名称：sortHistoryBook
// 地址：0x312be
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::sortHistoryBook(BtPhoneHistoryRecord) */

void Api_BtPhone::sortHistoryBook
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  iVar3 = 0;
  iStack_38 = param_1;
  uStack_34 = param_2;
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  while( true ) {
    if (*(int *)(*(int *)(param_1 + 0x4c0) + 0xc) - *(int *)(*(int *)(param_1 + 0x4c0) + 8) <= iVar3
       ) {
      QList<BtPhoneHistoryRecord>::append
                ((QList<BtPhoneHistoryRecord> *)(param_1 + 0x4c0),(BtPhoneHistoryRecord *)&local_c);
      return;
    }
    QString::fromUtf8((QString *)&iStack_38,(char *)&local_c,-1);
    pcVar1 = (char *)QList<BtPhoneHistoryRecord>::operator[]
                               ((QList<BtPhoneHistoryRecord> *)(param_1 + 0x4c0),iVar3);
    QString::fromUtf8((QString *)&uStack_34,pcVar1,-1);
    iVar2 = QString::compare(&iStack_38,(QString *)&uStack_34,1);
    QString::~QString((QString *)&uStack_34);
    QString::~QString((QString *)&iStack_38);
    if (iVar2 == 0) break;
    iVar3 = iVar3 + 1;
  }
  return;
}
