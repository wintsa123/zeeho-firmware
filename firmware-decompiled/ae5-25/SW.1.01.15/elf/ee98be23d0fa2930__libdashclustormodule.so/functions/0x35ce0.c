// 功能：get_btphone_bookdown，处理电话簿分块下载回调：把模块缓冲区中的新记录追加到 this+0x4c8；下载完成(status==1)时重试下载或启动 SortAThread 排序线程并标记完成。
// 名称：get_btphone_bookdown
// 地址：0x35ce0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::get_btphone_bookdown(BtDownloadStatus, int, int) */

void __thiscall
Api_BtPhone::get_btphone_bookdown(Api_BtPhone *this,int param_2,int param_3,int param_4)

{
  QDebug *pQVar1;
  QThread *this_00;
  int iVar2;
  int iVar3;
  uint uVar4;
  QDebug aQStack_40 [4];
  int local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  local_38 = 0x547;
  local_34 = "dashclustor_btPhone/api_btphone.cpp";
  local_30 = "void Api_BtPhone::get_btphone_bookdown(BtDownloadStatus, int, int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"get_btphone_bookdown");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"status:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"recordOffset:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_3);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"recordNum:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_4);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"  phoneBookRecordList:");
  QDebug::operator<<(pQVar1,*(int *)(*(int *)(this + 0x4c8) + 0xc) -
                            *(int *)(*(int *)(this + 0x4c8) + 8));
  QDebug::~QDebug(aQStack_40);
  if (0 < param_4) {
    iVar2 = *(int *)(*(int *)(*(int *)(this + 0x4d0) + 0x74) + 4);
    for (uVar4 = (uint)(param_3 == 0); (int)uVar4 < param_4; uVar4 = uVar4 + 1) {
      QList<BtPhonebookRecord>::append
                ((QList<BtPhonebookRecord> *)(this + 0x4c8),
                 (BtPhonebookRecord *)(uVar4 * 300 + param_3 * 300 + iVar2));
    }
  }
  if (param_2 == 1) {
    local_38 = 0x555;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::get_btphone_bookdown(BtDownloadStatus, int, int)";
    local_2c = "default";
    local_3c = param_2;
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"get_btphone_bookdown");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getBookTime==");
    QDebug::operator<<(pQVar1,*(int *)(this + 0x54));
    QDebug::~QDebug(aQStack_40);
    iVar2 = *(int *)(*(int *)(this + 0x4c8) + 8);
    iVar3 = *(int *)(*(int *)(this + 0x4c8) + 0xc);
    if (iVar3 == iVar2) {
      if (*(int *)(this + 0x54) < 5) {
        *(int *)(this + 0x54) = *(int *)(this + 0x54) + 1;
        BlueToothModule::btPhonebookLoadPhoneBookData(*(undefined4 *)(this + 0x4d0),this + 0x504,2);
      }
      else {
        this[0x44] = (Api_BtPhone)0x1;
      }
    }
    else if (0 < iVar3 - iVar2) {
      if (this[0x503] == (Api_BtPhone)0x0) {
        if (sortAThread == (QThread *)0x0) {
          this_00 = operator_new(8);
          QThread::QThread(this_00,(QObject *)0x0);
          sortAThread = this_00;
          *(undefined ***)this_00 = &PTR_metaObject_00067c8c;
        }
        QThread::start(sortAThread,7);
      }
      local_3c = 1;
      local_38 = 0x562;
      local_34 = "dashclustor_btPhone/api_btphone.cpp";
      local_30 = "void Api_BtPhone::get_btphone_bookdown(BtDownloadStatus, int, int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"get_btphone_bookdown");
      QDebug::operator<<(pQVar1,"phoneBookRecordList over");
      QDebug::~QDebug(aQStack_40);
    }
  }
  return;
}
