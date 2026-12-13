// 功能：构造 QSettings 对象。
// 名称：QSettings
// 地址：0x4156d50c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::QSettings(QObject*) */

QSettings * __thiscall QSettings::QSettings(QSettings *this,QObject *param_1)

{
  undefined4 uVar1;
  QObjectPrivate *pQVar2;
  int in_r2;
  QSettings *pQVar3;
  QObject *pQStack_2c;
  int local_28;
  undefined1 auStack_24 [4];

  uVar1 = DAT_4178d6a0;
  pQVar3 = this;
  pQStack_2c = param_1;
  local_28 = in_r2;
  QCoreApplication::organizationName((QCoreApplication *)&local_28);
  if (*(int *)(local_28 + 4) == 0) {
    QCoreApplication::organizationDomain((QCoreApplication *)&pQStack_2c);
  }
  else {
    QCoreApplication::organizationName((QCoreApplication *)&pQStack_2c);
  }
  QCoreApplication::applicationName();
  pQVar2 = (QObjectPrivate *)FUN_4156d440(uVar1,0,(QCoreApplication *)&pQStack_2c,auStack_24,pQVar3)
  ;
  QObject::QObject((QObject *)this,pQVar2,param_1);
  FUN_414d7bdc(auStack_24);
  FUN_414d7bdc((QCoreApplication *)&pQStack_2c);
  FUN_414d7bdc((QCoreApplication *)&local_28);
  *(undefined ***)this = &PTR_metaObject_41788a0c;
  return this;
}
