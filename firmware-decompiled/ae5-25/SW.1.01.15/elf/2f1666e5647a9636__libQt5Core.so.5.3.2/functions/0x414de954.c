// 功能：析构 QMutex 对象。
// 名称：~QMutex
// 地址：0x414de954
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMutex::~QMutex() */

QMutex * __thiscall QMutex::~QMutex(QMutex *this)

{
  int iVar1;
  void *pvVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  pvVar2 = *(void **)this;
  iVar1 = QBasicMutex::isRecursive((QBasicMutex *)this);
  if (iVar1 == 0) {
    if (pvVar2 != (void *)0x0) {
      local_24[0] = '\x01';
      local_24[1] = '\0';
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_24[4] = -0x37;
      local_24[5] = '\0';
      local_24[6] = '\0';
      local_24[7] = '\0';
      local_1c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/thread/qmutex.cpp";
      local_18 = "QMutex::~QMutex()";
      local_14 = "default";
      QMessageLogger::warning(local_24,"QMutex: destroying locked mutex");
    }
  }
  else if (pvVar2 != (void *)0x0) {
    ~QMutex((QMutex *)((int)pvVar2 + 0xc));
    operator_delete(pvVar2);
  }
  return this;
}
