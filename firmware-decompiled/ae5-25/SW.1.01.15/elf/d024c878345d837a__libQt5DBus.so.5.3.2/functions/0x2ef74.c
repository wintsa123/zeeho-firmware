// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002421c、FUN_00024232、QDBusError::QDBusError、FUN_00022f22、FUN_00022f08，使用字符串 "Service name cannot be empty"，并访问全局量 LAB_0002efc4，根据条件分支处理。
// 名称：FUN_0002ef74
// 地址：0x2ef74
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ef74(QString *param_1,int param_2,QDBusError *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  QDBusError aQStack_28 [16];

  if (*(int *)(*(int *)param_1 + 4) == 0) {
    if (param_2 != 0) {
      FUN_0002421c(&local_30,"Service name cannot be empty");
      puVar2 = &uStack_34;
      FUN_00024232(puVar2,local_30,uStack_2c);
      QDBusError::QDBusError(aQStack_28,0x18,puVar2);
      QDBusError::operator=(param_3,aQStack_28);
      FUN_00022f22(aQStack_28);
LAB_0002efc4:
      FUN_00022f08(puVar2);
      return 0;
    }
  }
  else {
    iVar1 = QDBusUtil::isValidBusName(param_1);
    if (iVar1 == 0) {
      puVar2 = &local_30;
      FUN_0002a962(puVar2,"Invalid service name: %1",0xffffffff);
      QString::arg(&uStack_34,puVar2,param_1,0,0x20);
      QDBusError::QDBusError(aQStack_28,0x18,&uStack_34);
      QDBusError::operator=(param_3,aQStack_28);
      FUN_00022f22(aQStack_28);
      FUN_00022f08(&uStack_34);
      goto LAB_0002efc4;
    }
  }
  return 1;
}
