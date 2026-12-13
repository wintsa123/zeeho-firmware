// 功能：MessageCenter：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1870ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MessageCenter::qt_metacast(char const*) */

MessageCenter * __thiscall MessageCenter::qt_metacast(MessageCenter *this,char *param_1)

{
  MessageCenter *pMVar1;
  int iVar2;

  pMVar1 = (MessageCenter *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"MessageCenter");
    if (iVar2 != 0) {
      pMVar1 = (MessageCenter *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"FirstBaseWidget");
        if (iVar2 != 0) {
          pMVar1 = (MessageCenter *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pMVar1 = (MessageCenter *)QWidget::qt_metacast((char *)this);
              return pMVar1;
            }
            pMVar1 = this;
          }
          return pMVar1;
        }
        pMVar1 = this;
      }
      return pMVar1;
    }
    pMVar1 = this;
  }
  return pMVar1;
}
