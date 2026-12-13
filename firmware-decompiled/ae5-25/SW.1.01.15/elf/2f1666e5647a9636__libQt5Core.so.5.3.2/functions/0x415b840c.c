// 功能：QSystemSemaphore：设置 Key。
// 名称：setKey
// 地址：0x415b840c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSystemSemaphore::setKey(QString const&, int, QSystemSemaphore::AccessMode) */

void __thiscall
QSystemSemaphore::setKey(QSystemSemaphore *this,QString *param_1,undefined4 param_2,int param_4)

{
  int iVar1;
  QSystemSemaphore *pQVar2;
  QSystemSemaphore *local_20;
  QString *local_1c;

  local_20 = this;
  local_1c = param_1;
  iVar1 = ::operator==(param_1,*(QString **)this);
  if ((iVar1 == 0) || (param_4 != 0)) {
    iVar1 = *(int *)this;
    local_1c = (QString *)QArrayData::shared_null;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    QString::operator=((QString *)(iVar1 + 0x18),(QString *)&local_1c);
    FUN_414d7bdc((QString *)&local_1c);
    iVar1 = ::operator==(param_1,*(QString **)this);
    if ((iVar1 == 0) ||
       (((param_4 != 1 || (iVar1 = *(int *)this, *(char *)(iVar1 + 0x11) == '\0')) ||
        (*(char *)(iVar1 + 0x10) == '\0')))) {
      FUN_415bad20(*(undefined4 *)this);
      QString::operator=(*(QString **)this,param_1);
      iVar1 = *(int *)this;
      *(undefined4 *)(iVar1 + 8) = param_2;
      local_1c = (QString *)QString::fromLatin1_helper("qipc_systemsem_",0xf);
      FUN_415b7a30(&local_20,iVar1,(QString *)&local_1c);
      FUN_414d7bdc((QString *)&local_1c);
      pQVar2 = *(QSystemSemaphore **)(iVar1 + 4);
      *(QSystemSemaphore **)(iVar1 + 4) = local_20;
      local_20 = pQVar2;
      FUN_414d7bdc(&local_20);
      iVar1 = *(int *)this;
    }
    else {
      *(undefined4 *)(iVar1 + 8) = param_2;
      *(undefined4 *)(iVar1 + 0x14) = 0xffffffff;
    }
    FUN_415bad88(iVar1,param_4);
  }
  return;
}
