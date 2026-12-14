// 功能：CustomFunction::slot_dialogConnect：从父对象链取出 BaseDialog 实例，若存在则把其 MessageCenter 信号连接到本对象的 MessageCenterListen 槽（参数 DIALOG_INFO、QString）。
// 名称：slot_dialogConnect
// 地址：0xb9f88
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::slot_dialogConnect() */

void __thiscall CustomFunction::slot_dialogConnect(CustomFunction *this)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_2c [4];
  code *local_28;
  undefined4 local_24;
  code *local_20;
  undefined4 local_1c;

  iVar2 = *(int *)(*(int *)(*(int *)(this + 4) + 8) + 0x48);
  if (iVar2 != 0) {
    local_24 = 0;
    local_28 = BaseDialog::sig_MessageCenter;
    local_20 = MessageCenterListen;
    local_1c = 0;
    puVar1 = operator_new(0x10);
    *puVar1 = 1;
    puVar1[1] = QtPrivate::
                QSlotObject<void(CustomFunction::*)(DIALOG_INFO,QString),QtPrivate::List<DIALOG_INFO,QString>,void>
                ::impl;
    puVar1[2] = local_20;
    puVar1[3] = local_1c;
    QObject::connectImpl
              (auStack_2c,iVar2,&local_28,this,&local_20,puVar1,0,0,BaseDialog::staticMetaObject);
    QMetaObject::Connection::~Connection(auStack_2c);
  }
  return;
}
