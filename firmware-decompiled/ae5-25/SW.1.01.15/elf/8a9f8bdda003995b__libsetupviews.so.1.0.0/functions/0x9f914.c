// 功能：SetupNcmTest::clickedServer：先重置服务端按钮状态，再按按钮文本 S_UDP/S_TCP/S_STOP 分发调用 NCM 控制对象虚方法（vtable+0x9c/+0x98/+0xa0），成功时读取 /var/ipt.log 显示结果，失败打印 UDP/TCP Server ok/faile 提示；TCP 启动时提示 Please wait a moment then press <stop> button。
// 名称：clickedServer
// 地址：0x9f914
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupNcmTest::clickedServer(QString) */

void __thiscall SetupNcmTest::clickedServer(SetupNcmTest *this,QString *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  FILE *__stream;
  size_t sVar3;
  QString *pQVar4;
  SetupNcmTest *__s;
  QDebug aQStack_38 [4];
  RefCount *local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = (RefCount *)0x1;
  local_30 = 0x96;
  local_2c = "src/extendedview/setupncmtest.cpp";
  local_28 = "void SetupNcmTest::clickedServer(QString)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupncmtest]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"clickedServer");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x96);
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_38);
  local_34 = *(RefCount **)param_2;
  QtPrivate::RefCount::ref(local_34);
  resetServerBtn(this,(QString *)&local_34);
  QString::~QString((QString *)&local_34);
  iVar2 = QString::operator==(param_2,"S_UDP");
  if (iVar2 == 0) {
    iVar2 = QString::operator==(param_2,"S_TCP");
    if (iVar2 == 0) {
      iVar2 = QString::operator==(param_2,"S_STOP");
      if (iVar2 == 0) {
        return;
      }
      __s = this + 0x30;
      QTextEdit::clear();
      memset(__s,0,2000);
      iVar2 = (**(code **)(**(int **)(this + 0x24) + 0xa0))();
      local_34 = (RefCount *)0x1;
      *(int *)(this + 0x28) = iVar2;
      if (iVar2 == 0) {
        local_30 = 0xb3;
        local_2c = "src/extendedview/setupncmtest.cpp";
        local_28 = "void SetupNcmTest::clickedServer(QString)";
        local_24 = "default";
        QMessageLogger::debug();
        QDebug::operator<<(aQStack_38,"Stop ok");
        QDebug::~QDebug(aQStack_38);
        __stream = fopen64("/var/ipt.log","rt");
        *(FILE **)(this + 0x2c) = __stream;
        if (__stream != (FILE *)0x0) {
          sVar3 = fread(__s,1,2000,__stream);
          if (sVar3 != 2000) {
            local_34 = (RefCount *)0x1;
            local_30 = 0xbb;
            local_2c = "src/extendedview/setupncmtest.cpp";
            local_28 = "void SetupNcmTest::clickedServer(QString)";
            local_24 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"read length");
            QDebug::operator<<(pQVar1,sVar3);
            QDebug::~QDebug(aQStack_38);
          }
          fclose(*(FILE **)(this + 0x2c));
          pQVar4 = *(QString **)(*(int *)(this + 0x20) + 0x6c);
          QString::QString((QString *)&local_34,(char *)__s);
          QTextEdit::setText(pQVar4);
          goto LAB_0009fbee;
        }
        local_34 = (RefCount *)0x1;
        local_30 = 0xb6;
        local_2c = "src/extendedview/setupncmtest.cpp";
        local_28 = "void SetupNcmTest::clickedServer(QString)";
        local_24 = "default";
        QMessageLogger::debug();
        QDebug::operator<<(aQStack_38,"faile open ipt.log");
      }
      else {
        local_30 = 0xc0;
        local_2c = "src/extendedview/setupncmtest.cpp";
        local_28 = "void SetupNcmTest::clickedServer(QString)";
        local_24 = "default";
        QMessageLogger::debug();
        QDebug::operator<<(aQStack_38,"Stop faile");
      }
    }
    else {
      QTextEdit::clear();
      memset(this + 0x30,0,2000);
      iVar2 = (**(code **)(**(int **)(this + 0x24) + 0x98))();
      local_34 = (RefCount *)0x1;
      *(int *)(this + 0x28) = iVar2;
      if (iVar2 == 0) {
        local_30 = 0xa9;
        local_2c = "src/extendedview/setupncmtest.cpp";
        local_28 = "void SetupNcmTest::clickedServer(QString)";
        local_24 = "default";
        QMessageLogger::debug();
        QDebug::operator<<(aQStack_38,"TCP Server ok");
        QDebug::~QDebug(aQStack_38);
        *(undefined2 *)(this + 0x30) = 0;
        pQVar4 = *(QString **)(*(int *)(this + 0x20) + 0x6c);
        QString::QString((QString *)&local_34,"Please wait a moment then press <stop> button");
        QTextEdit::setText(pQVar4);
        goto LAB_0009fbee;
      }
      local_30 = 0xad;
      local_2c = "src/extendedview/setupncmtest.cpp";
      local_28 = "void SetupNcmTest::clickedServer(QString)";
      local_24 = "default";
      QMessageLogger::debug();
      QDebug::operator<<(aQStack_38,"TCP Server faile");
    }
  }
  else {
    QTextEdit::clear();
    memset(this + 0x30,0,2000);
    iVar2 = (**(code **)(**(int **)(this + 0x24) + 0x9c))();
    local_34 = (RefCount *)0x1;
    *(int *)(this + 0x28) = iVar2;
    if (iVar2 == 0) {
      local_30 = 0x9f;
      local_2c = "src/extendedview/setupncmtest.cpp";
      local_28 = "void SetupNcmTest::clickedServer(QString)";
      local_24 = "default";
      QMessageLogger::debug();
      QDebug::operator<<(aQStack_38,"UDP Server ok");
      QDebug::~QDebug(aQStack_38);
      *(undefined2 *)(this + 0x30) = 0;
      pQVar4 = *(QString **)(*(int *)(this + 0x20) + 0x6c);
      QString::QString((QString *)&local_34,"Please wait a moment then press <stop> button");
      QTextEdit::setText(pQVar4);
LAB_0009fbee:
      QString::~QString((QString *)&local_34);
      return;
    }
    local_30 = 0xa3;
    local_2c = "src/extendedview/setupncmtest.cpp";
    local_28 = "void SetupNcmTest::clickedServer(QString)";
    local_24 = "default";
    QMessageLogger::debug();
    QDebug::operator<<(aQStack_38,"UDP Server faile");
  }
  QDebug::~QDebug(aQStack_38);
  return;
}
