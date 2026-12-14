// 功能：实现 event：处理相关业务逻辑；调用 QObject::event、FUN_415ae414、operator_new、FUN_415ae9d0、QMetaObject::invokeMethod，使用字符串 "void*"，并访问全局量 LAB_415abfe2，根据条件分支处理。
// 名称：event
// 地址：0x415abfa0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::event(QEvent*) */

undefined4 __thiscall QObject::event(QObject *this,QEvent *param_1)

{
  ushort uVar1;
  void *pvVar2;
  code *pcVar3;
  int *piVar4;
  int local_80;
  void *local_7c;
  void **local_78;
  char *local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  QObject *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined1 local_14;

  uVar1 = *(ushort *)(param_1 + 8);
  if (uVar1 == 0x2b) {
    local_20 = *(undefined4 *)(param_1 + 0x10);
    uStack_1c = *(undefined4 *)(param_1 + 0x14);
    local_18 = 1;
    local_24 = *(undefined4 *)(*(int *)(this + 4) + 0x2c);
    *(undefined4 **)(*(int *)(this + 4) + 0x2c) = &local_20;
    local_14 = 1;
    local_28 = this;
    (**(code **)(*(int *)param_1 + 8))(param_1,this);
    FUN_415ae414(&local_28);
    return 1;
  }
  if (uVar1 < 0x2c) {
    if (uVar1 != 1) {
      if (uVar1 != 0x16) {
        return 0;
      }
      piVar4 = *(int **)(*(int *)(*(int *)(this + 4) + 0x20) + 0x28);
      if (piVar4 == (int *)0x0) {
        return 1;
      }
      (**(code **)(*piVar4 + 0x4c))(&local_80,piVar4,this);
      if (*(int *)(local_80 + 0xc) != *(int *)(local_80 + 8)) {
        (**(code **)(*piVar4 + 0x48))(piVar4,this);
        pvVar2 = operator_new(4);
        FUN_415ae9d0(pvVar2,&local_80);
        local_78 = &local_7c;
        local_74 = "void*";
        local_40 = 0;
        uStack_3c = 0;
        local_38 = 0;
        uStack_34 = 0;
        local_70 = 0;
        uStack_6c = 0;
        local_68 = 0;
        uStack_64 = 0;
        local_60 = 0;
        uStack_5c = 0;
        local_58 = 0;
        uStack_54 = 0;
        local_50 = 0;
        uStack_4c = 0;
        local_48 = 0;
        uStack_44 = 0;
        local_30 = 0;
        uStack_2c = 0;
        local_28 = (QObject *)0x0;
        local_24 = 0;
        local_7c = pvVar2;
        QMetaObject::invokeMethod
                  (this,"_q_reregisterTimers",2,0,0,local_78,"void*",0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0
                   ,0,0);
      }
      FUN_415ae6b4(&local_80);
      return 1;
    }
    pcVar3 = *(code **)(*(int *)this + 0x1c);
LAB_415abfe2:
    (*pcVar3)();
  }
  else {
    if (uVar1 < 0x46) {
      if (uVar1 < 0x44) {
        if (uVar1 == 0x34) {
          qDeleteInEventHandler(this);
          return 1;
        }
        return 0;
      }
    }
    else if (uVar1 != 0x47) {
      if (uVar1 < 1000) {
        return 0;
      }
      pcVar3 = *(code **)(*(int *)this + 0x24);
      goto LAB_415abfe2;
    }
    (**(code **)(*(int *)this + 0x20))(this,param_1);
  }
  return 1;
}
