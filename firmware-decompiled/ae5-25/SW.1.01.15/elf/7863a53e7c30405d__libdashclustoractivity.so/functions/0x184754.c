// 功能：由 CustomFunction::qt_metacall（0x1849b0）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_00184754
// 地址：0x184754
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00184754(CustomFunction *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  QString *this;
  RefCount *local_3c;
  RefCount *local_38;
  RefCount *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined1 local_1b;

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == CustomFunction::sig_MessageCenterUpdate) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if ((code *)*puVar2 != CustomFunction::sig_ReUploadSta) {
      return;
    }
    if (puVar2[1] == 0) {
      *puVar1 = 1;
      return;
    }
    return;
  }
  switch(param_3) {
  // 分发信号 sig_MessageCenterUpdate。
  case 0:
    puVar1 = (undefined4 *)param_4[1];
    local_34 = (RefCount *)*puVar1;
    QtPrivate::RefCount::ref(local_34);
    local_30 = puVar1[1];
    local_2c = puVar1[2];
    local_28 = puVar1[3];
    local_24 = *(undefined1 *)(puVar1 + 4);
    local_20 = puVar1[5];
    local_1c = *(undefined1 *)(puVar1 + 6);
    local_1b = *(undefined1 *)((int)puVar1 + 0x19);
    this = (QString *)&local_3c;
    local_3c = *(RefCount **)param_4[2];
    QtPrivate::RefCount::ref(local_3c);
    local_38 = *(RefCount **)param_4[3];
    QtPrivate::RefCount::ref(local_38);
    CustomFunction::sig_MessageCenterUpdate(param_1,&local_34,this,(QString *)&local_38);
    QString::~QString((QString *)&local_38);
    goto LAB_001847e6;
  // 分发信号 sig_ReUploadSta。
  case 1:
    CustomFunction::sig_ReUploadSta(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取出多项参数传给 CustomKeyFunctionSet。
  case 2:
    CustomFunction::CustomKeyFunctionSet(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
    break;
  // 从参数表取出多项参数传给 MessageCenterListen。
  case 3:
    puVar1 = (undefined4 *)param_4[1];
    local_34 = (RefCount *)*puVar1;
    QtPrivate::RefCount::ref(local_34);
    local_30 = puVar1[1];
    local_2c = puVar1[2];
    local_28 = puVar1[3];
    local_24 = *(undefined1 *)(puVar1 + 4);
    local_20 = puVar1[5];
    local_1c = *(undefined1 *)(puVar1 + 6);
    local_1b = *(undefined1 *)((int)puVar1 + 0x19);
    this = (QString *)&local_38;
    local_38 = *(RefCount **)param_4[2];
    QtPrivate::RefCount::ref(local_38);
    CustomFunction::MessageCenterListen(param_1,&local_34,this);
LAB_001847e6:
    QString::~QString(this);
    QString::~QString((QString *)&local_34);
    break;
  // 调用槽 slot_setItem4_updata。
  case 4:
    puVar1 = (undefined4 *)param_4[1];
    CustomFunction::slot_setItem4_updata
              (param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3],*(undefined2 *)(puVar1 + 4));
    break;
  // 分派至 VERSION_Reinit。
  case 5:
    CustomFunction::VERSION_Reinit(param_1);
    break;
  // 调用槽 slot_VERSION_GAUGE。
  case 6:
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34,(vector *)param_4[1]
              );
    CustomFunction::slot_VERSION_GAUGE
              (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
    goto LAB_001848d0;
  // 调用槽 slot_VERSION_TBOX。
  case 7:
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34,(vector *)param_4[1]
              );
    CustomFunction::slot_VERSION_TBOX
              (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
    goto LAB_001848d0;
  // 调用槽 slot_VERSION_MOTOR。
  case 8:
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34,(vector *)param_4[1]
              );
    CustomFunction::slot_VERSION_MOTOR
              (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
    goto LAB_001848d0;
  // 调用槽 slot_VERSION_BCM。
  case 9:
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34,(vector *)param_4[1]
              );
    CustomFunction::slot_VERSION_BCM
              (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
LAB_001848d0:
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
    break;
  // 调用槽 slots_lamp_wificontrol。
  case 10:
    CustomFunction::slots_lamp_wificontrol
              (param_1,(string *)param_4[1],(string *)param_4[2],*(bool *)param_4[3]);
    break;
  // 从参数表取值并调用 uploadLogProgessUpdate。
  case 0xb:
    CustomFunction::uploadLogProgessUpdate(param_1,*(int *)param_4[1]);
    break;
  // 调用槽 slots_FestivalEggsIndex。
  case 0xc:
    CustomFunction::slots_FestivalEggsIndex(param_1,*(int *)param_4[1]);
    break;
  // 调用槽 slots_FestivalEggsTime。
  case 0xd:
    CustomFunction::slots_FestivalEggsTime(param_1);
    break;
  // 调用槽 slots_CheckTimeout。
  case 0xe:
    CustomFunction::slots_CheckTimeout(param_1);
    break;
  // 调用槽 slots_FestivalEggsDelete。
  case 0xf:
    CustomFunction::slots_FestivalEggsDelete();
  }
  return;
}
