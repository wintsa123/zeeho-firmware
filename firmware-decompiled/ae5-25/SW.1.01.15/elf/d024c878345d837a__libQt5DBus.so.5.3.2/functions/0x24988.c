// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::indexOfSlot、QMetaObject::method、QMetaMethod::invoke，操作全局量 DAT_000590b4、PTR_staticMetaObject_00057e20，根据条件分支处理。
// 名称：FUN_00024988
// 地址：0x24988
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00024988(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined1 auStack_78 [8];
  int local_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  int local_60;
  int iStack_5c;
  int local_58;
  int iStack_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  int local_28;
  int iStack_24;

  if (DAT_000590b4 == 0) {
    DAT_000590b4 = QMetaObject::indexOfSlot((char *)&PTR_staticMetaObject_00057e20);
  }
  if (param_2 == 0) {
    QMetaObject::method((int)auStack_78);
    local_70 = param_2;
    iStack_6c = param_2;
    local_68 = param_2;
    iStack_64 = param_2;
    local_60 = param_2;
    iStack_5c = param_2;
    local_58 = param_2;
    iStack_54 = param_2;
    local_50 = param_2;
    iStack_4c = param_2;
    local_48 = param_2;
    iStack_44 = param_2;
    local_40 = param_2;
    iStack_3c = param_2;
    local_38 = param_2;
    iStack_34 = param_2;
    local_30 = param_2;
    iStack_2c = param_2;
    local_28 = param_2;
    iStack_24 = param_2;
    QMetaMethod::invoke(auStack_78,param_3,2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
  }
  return;
}
