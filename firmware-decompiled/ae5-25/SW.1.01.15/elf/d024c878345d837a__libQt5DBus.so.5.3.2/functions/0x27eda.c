// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusMessage::interface、QDBusMessage::member、FUN_0002421c、QDBusMessage::signature、FUN_00022f08，使用字符串 "Introspect"，并访问全局量 LAB_00027f02，根据条件分支处理。
// 名称：FUN_00027eda
// 地址：0x27eda
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_00027eda(undefined4 param_1,int param_2,QList *param_3)

{
  int iVar1;
  QVariant *this;
  uint uVar2;
  int local_50;
  QDBusMessage aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  undefined4 *local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;

  QDBusMessage::interface();
  this = (QVariant *)&local_38;
  if (*(int *)(local_50 + 4) == 0) {
LAB_00027f02:
    QDBusMessage::member();
    FUN_0002421c(this,"Introspect");
    iVar1 = QString::operator==(aQStack_44,local_38,uStack_34);
    uVar2 = 0;
    if (iVar1 != 0) {
      QDBusMessage::signature();
      uVar2 = (uint)(local_40[1] == 0);
      FUN_00022f08(&local_40);
    }
    FUN_00022f08(aQStack_44);
    if (uVar2 == 0) {
      if (*(int *)(local_50 + 4) == 0) goto LAB_00027fcc;
LAB_00028054:
      uVar2 = 1;
      FUN_00027c7c(param_1,param_3,0x10);
      goto LAB_00028060;
    }
    QDBusMessage::path();
    FUN_00033bd4(aQStack_44,param_2,aQStack_48);
    QVariant::QVariant(this,aQStack_44);
    local_40 = &QListData::shared_null;
    FUN_000244e2(&local_40,this);
    QDBusMessage::createReply(aQStack_4c,param_3);
    FUN_000242b0(&local_40);
    QVariant::~QVariant(this);
    FUN_00022f08(aQStack_44);
    FUN_00022f08(aQStack_48);
    FUN_000278b4(param_1,aQStack_4c);
    this = (QVariant *)aQStack_4c;
  }
  else {
    FUN_0002421c(this,"org.freedesktop.DBus.Introspectable");
    iVar1 = QString::operator==((QString *)&local_50,local_38,uStack_34);
    if (iVar1 != 0) goto LAB_00027f02;
LAB_00027fcc:
    if (*(int *)(param_2 + 4) == 0) {
LAB_00028086:
      uVar2 = 0;
      goto LAB_00028060;
    }
    if (*(int *)(local_50 + 4) != 0) {
      FUN_0002421c(this,"org.freedesktop.DBus.Properties");
      iVar1 = QString::operator==((QString *)&local_50,local_38,uStack_34);
      if (iVar1 == 0) goto LAB_00028086;
    }
    QDBusMessage::member();
    FUN_0002421c(&local_40,&DAT_00042c99);
    iVar1 = QString::operator==(aQStack_48,local_40,uStack_3c);
    uVar2 = 0;
    if (iVar1 != 0) {
      QDBusMessage::signature();
      FUN_0002421c(this,"ss");
      uVar2 = QString::operator==(aQStack_44,local_38,uStack_34);
      FUN_00022f08(aQStack_44);
    }
    FUN_00022f08(aQStack_48);
    if (uVar2 == 0) {
      QDBusMessage::member();
      FUN_0002421c(&local_40,&DAT_00042c9d);
      iVar1 = QString::operator==(aQStack_48,local_40,uStack_3c);
      uVar2 = 0;
      if (iVar1 != 0) {
        QDBusMessage::signature();
        FUN_0002421c(this,&DAT_00042ca1);
        uVar2 = QString::operator==(aQStack_44,local_38,uStack_34);
        FUN_00022f08(aQStack_44);
      }
      FUN_00022f08(aQStack_48);
      if (uVar2 == 0) {
        QDBusMessage::member();
        FUN_0002421c(&local_40,"GetAll");
        iVar1 = QString::operator==(aQStack_48,local_40,uStack_3c);
        uVar2 = 0;
        if (iVar1 != 0) {
          QDBusMessage::signature();
          FUN_0002421c(this,"s");
          uVar2 = QString::operator==(aQStack_44,local_38,uStack_34);
          FUN_00022f08(aQStack_44);
        }
        FUN_00022f08(aQStack_48);
        if (uVar2 == 0) {
          if (*(int *)(local_50 + 4) == 0) goto LAB_00028060;
          goto LAB_00028054;
        }
        FUN_000345bc(this,param_2,param_3);
      }
      else {
        FUN_0003425a(this,param_2,param_3);
      }
    }
    else {
      FUN_0003402c(this,param_2,param_3);
    }
    FUN_000278b4(param_1,this);
  }
  QDBusMessage::~QDBusMessage((QDBusMessage *)this);
LAB_00028060:
  FUN_00022f08((QString *)&local_50);
  return uVar2;
}
