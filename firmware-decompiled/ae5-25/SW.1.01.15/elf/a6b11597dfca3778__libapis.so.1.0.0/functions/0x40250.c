// 功能：PlatformControlPrivate::Stop_Animation_Logo()：调用内部对象虚函数（vtable+0xb4）停止开机动画 Logo，失败时打印 "Stop_Animation_Logo fialed. ret:" 日志。
// 名称：Stop_Animation_Logo
// 地址：0x40250
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControlPrivate::Stop_Animation_Logo() */

void __thiscall PlatformControlPrivate::Stop_Animation_Logo(PlatformControlPrivate *this)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = (**(code **)(**(int **)(this + 4) + 0xb4))();
  if (iVar1 != 0) {
    local_24 = 1;
    uStack_20 = 0x173;
    local_1c = "pfcctrl/platformcontrol.cpp";
    local_18 = "void PlatformControlPrivate::Stop_Animation_Logo()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Platformcontrol]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x173);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Stop_Animation_Logo fialed. ret:");
    QDebug::operator<<(pQVar2,iVar1);
    QDebug::~QDebug(aQStack_28);
  }
  return;
}
