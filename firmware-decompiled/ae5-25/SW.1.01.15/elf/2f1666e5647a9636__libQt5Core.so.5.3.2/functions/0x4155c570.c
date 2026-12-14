// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 QProcess::start、FUN_4155b288、QMetaObject::tr、QIODevice::setErrorString、FUN_414d7bdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：start
// 地址：0x4155c570
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::start(QString const&, QFlags<QIODevice::OpenModeFlag>) */

void __thiscall QProcess::start(QProcess *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_20;
  undefined4 *local_1c;

  FUN_4155b288(&local_20);
  if (*(int *)(local_20 + 0xc) == *(int *)(local_20 + 8)) {
    iVar1 = *(int *)(this + 4);
    *(undefined4 *)(iVar1 + 0x8c) = 0;
    QMetaObject::tr((char *)&local_1c,(char *)&staticMetaObject,0x4167dbec);
    QIODevice::setErrorString((QIODevice *)this,(QString *)&local_1c);
    FUN_414d7bdc((QString *)&local_1c);
    error(this,*(undefined4 *)(iVar1 + 0x8c));
  }
  else {
    FUN_414e7c44((QString *)&local_1c,&local_20);
    local_1c = (undefined4 *)*local_1c;
    FUN_414d5462();
    FUN_4155d0da(&local_20);
    start(this,(QString *)&local_1c,&local_20,param_3);
    FUN_414d7bdc((QString *)&local_1c);
  }
  FUN_414dac86(&local_20);
  return;
}
