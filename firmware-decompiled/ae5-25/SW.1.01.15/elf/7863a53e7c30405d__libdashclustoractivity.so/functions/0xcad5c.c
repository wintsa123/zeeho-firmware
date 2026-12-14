// 功能：DashTheme01::switchToolBar：打印日志，在当前页面状态不在 5..7 范围、this+0x2c8 为 0 且 this+0x6f4==3 时，依据极向参数与 ConfigWord 配置字节/标志位 this[0x645]/this[0x646] 计算下一个工具栏索引，并调用 platformtheme::Animation_OPTIONstart_init(this,index,!param_1) 播放切换动画。
// 名称：switchToolBar
// 地址：0xcad5c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::switchToolBar(bool) */

void __thiscall DashTheme01::switchToolBar(DashTheme01 *this,bool param_1)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  QDebug aQStack_4c [4];
  QDateTime aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x9a7;
  local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_30 = "virtual void DashTheme01::switchToolBar(bool)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x9a7);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"switchToolBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|switchToolBar");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QDateTime::~QDateTime(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  if (((2 < *(int *)(this + 0x748) - 5U) && (*(int *)(this + 0x2c8) == 0)) &&
     (*(int *)(this + 0x6f4) == 3)) {
    iVar3 = *(int *)(this + 700);
    if (param_1) {
      iVar2 = ConfigWord::GetInstance();
      iVar4 = iVar3 + 1;
      if ((*(byte *)(iVar2 + 0xc) >> 6 == 0) ||
         ((this[0x645] != (DashTheme01)0x0 && (this[0x646] != (DashTheme01)0x0)))) {
        bVar5 = SBORROW4(iVar4,2);
        iVar3 = iVar3 + -1;
      }
      else {
        bVar5 = SBORROW4(iVar4,3);
        iVar3 = iVar3 + -2;
      }
      if (iVar3 < 0 == bVar5) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = iVar3 + -1;
      if (iVar4 < 0) {
        iVar3 = ConfigWord::GetInstance();
        if (*(byte *)(iVar3 + 0xc) >> 6 == 0) {
          iVar4 = 1;
        }
        else if (this[0x645] == (DashTheme01)0x0) {
          iVar4 = 2;
        }
        else if (this[0x646] == (DashTheme01)0x0) {
          iVar4 = 2;
        }
        else {
          iVar4 = 1;
        }
      }
    }
    platformtheme::Animation_OPTIONstart_init((platformtheme *)this,iVar4,!param_1);
  }
  return;
}
