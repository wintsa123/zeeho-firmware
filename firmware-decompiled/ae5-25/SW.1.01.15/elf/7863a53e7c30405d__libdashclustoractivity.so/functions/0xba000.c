// 功能：CustomFunction::slot_dialogInitConnect：从父对象的 DialogControl 取控件指针，连接其 CustomKey 信号到本对象 CustomKeyFunctionSet 槽（int,bool），并将控件指针保存到 this+0x2c。
// 名称：slot_dialogInitConnect
// 地址：0xba000
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::slot_dialogInitConnect() */

void __thiscall CustomFunction::slot_dialogInitConnect(CustomFunction *this)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_2c [4];
  code *local_28;
  undefined4 local_24;
  code *local_20;
  undefined4 local_1c;

  iVar2 = *(int *)(*(int *)(*(int *)(this + 4) + 8) + 0x48);
  if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0x34), iVar2 != 0)) {
    local_24 = 0;
    local_28 = DialogControl::sig_CustomKey;
    local_20 = CustomKeyFunctionSet;
    local_1c = 0;
    puVar1 = operator_new(0x10);
    *puVar1 = 1;
    puVar1[1] = QtPrivate::
                QSlotObject<void(CustomFunction::*)(int,bool),QtPrivate::List<int,bool>,void>::impl;
    puVar1[2] = local_20;
    puVar1[3] = local_1c;
    QObject::connectImpl
              (auStack_2c,iVar2,&local_28,this,&local_20,puVar1,0,0,&DialogControl::staticMetaObject
              );
    QMetaObject::Connection::~Connection(auStack_2c);
    *(int *)(this + 0x2c) = iVar2;
  }
  return;
}
