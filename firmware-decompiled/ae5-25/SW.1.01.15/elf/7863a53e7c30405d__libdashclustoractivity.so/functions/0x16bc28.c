// 功能：初始化 DashTheme04 回调列表：打印调试日志后向 +0x1e8 列表追加唯一回调 NewSoundView。
// 名称：InitConfigList
// 地址：0x16bc28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::InitConfigList() */

void __thiscall DashTheme04::InitConfigList(DashTheme04 *this)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  code *local_2c;
  undefined4 local_28;
  DashTheme04 *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (code *)0x1;
  local_28 = 0x21a;
  local_24 = (DashTheme04 *)0x1a61ad;
  local_20 = "void DashTheme04::InitConfigList()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"DashTheme04");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"InitConfigList");
  QDebug::operator<<(pQVar1,0x21a);
  QDebug::~QDebug(aQStack_30);
  local_2c = NewSoundView;
  local_28 = 0;
  local_24 = this;
  QList<CCallbacllAdapter<DashTheme04,void>>::append
            ((QList<CCallbacllAdapter<DashTheme04,void>> *)(this + 0x1e8),
             (CCallbacllAdapter *)&local_2c);
  return;
}
