// 功能：功能未能确认；可见对 QObject::disconnect、QObject::disconnectImpl 的调用。
// 名称：disconnectUpload
// 地址：0x145d08
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::disconnectUpload() */

void __thiscall CustomFunction::disconnectUpload(CustomFunction *this)

{
  code *local_20;
  undefined4 local_1c;
  code *local_18;
  undefined4 uStack_14;

  if (*(QObject **)(this + 0x34) != (QObject *)0x0) {
    QObject::disconnect(*(QObject **)(this + 0x34),
                        "2staConnComplete(const string&,const string&,bool)",(QObject *)this,
                        "1slots_lamp_wificontrol(const string&,const string&,bool)");
  }
  if (*(QObject **)(this + 0x30) != (QObject *)0x0) {
    local_20 = logctrl::uploadProgerss;
    local_1c = 0;
    local_18 = uploadLogProgessUpdate;
    uStack_14 = 0;
    QObject::disconnectImpl
              (*(QObject **)(this + 0x30),&local_20,(QObject *)this,&local_18,
               (QMetaObject *)&logctrl::staticMetaObject);
  }
  return;
}
