// 功能：功能未能确认；可见对 qstrcmp 的调用。
// 名称：requestControl
// 地址：0x17cb0
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerService::requestControl(char const*) */

undefined4 __thiscall QFunnyPlayerService::requestControl(QFunnyPlayerService *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = qstrcmp(param_1,"org.qt-project.qt.mediaplayercontrol/5.0");
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(this + 0x14);
  }
  else {
    iVar1 = qstrcmp(param_1,"org.qt-project.qt.metadatareadercontrol/5.0");
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)(this + 0x1c);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
