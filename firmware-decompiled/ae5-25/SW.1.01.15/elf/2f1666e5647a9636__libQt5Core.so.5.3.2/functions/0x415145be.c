// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 QTimeLine::start、QObject::startTimer、QElapsedTimer::start、FUN_4151473a、FUN_41514466，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：start
// 地址：0x415145be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::start() */

void __thiscall QTimeLine::start(QTimeLine *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar2 = *(int *)(this + 4);
  if (*(int *)(iVar2 + 0x74) == 0) {
    uVar3 = 0;
    if (*(int *)(iVar2 + 0x78) == 1) {
      uVar3 = *(undefined4 *)(iVar2 + 0x58);
    }
    uVar1 = QObject::startTimer((QObject *)this,*(undefined4 *)(iVar2 + 100),1);
    *(undefined4 *)(iVar2 + 0x6c) = 0;
    *(undefined4 *)(iVar2 + 0x54) = uVar3;
    *(undefined4 *)(iVar2 + 0x74) = uVar1;
    QElapsedTimer::start((QElapsedTimer *)(iVar2 + 0x40));
    FUN_4151473a(iVar2,2);
    FUN_41514466(iVar2,uVar3);
  }
  else {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x5b;
    local_24[5] = '\x02';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qtimeline.cpp";
    local_18 = "void QTimeLine::start()";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QTimeLine::start: already running");
  }
  return;
}
