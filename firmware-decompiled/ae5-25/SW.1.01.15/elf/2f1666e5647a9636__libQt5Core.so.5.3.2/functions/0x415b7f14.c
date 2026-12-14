// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 QSharedMemory::create、FUN_415b7bf0、QSystemSemaphore::setKey、FUN_414dabe4、FUN_414f8bc8，使用字符串 "QSharedMemory::create"，并访问全局量 LAB_415b7fa4，根据条件分支处理。
// 名称：create
// 地址：0x415b7f14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSharedMemory::create(int, QSharedMemory::AccessMode) */

undefined4 __thiscall QSharedMemory::create(QSharedMemory *this,int param_1,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 local_3c;
  QSharedMemory *local_38;
  char acStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar2 = *(int *)(this + 4);
  iVar1 = FUN_415b7bf0(iVar2);
  if (iVar1 == 0) {
    return 0;
  }
  QSystemSemaphore::setKey((QSystemSemaphore *)(iVar2 + 0x58),iVar2 + 0x48,1);
  FUN_414dabe4(&local_30,"QSharedMemory::create");
  FUN_414f8bc8(&local_3c,local_30,uStack_2c);
  local_38 = this;
  if (*(undefined1 **)(iVar2 + 0x48) == QArrayData::shared_null) {
LAB_415b7fa4:
    if (param_1 < 1) {
      *(undefined4 *)(iVar2 + 0x50) = 2;
      uVar4 = 0xffff;
      QMetaObject::tr(acStack_34,(char *)&staticMetaObject,0x4168c07b);
      QString::arg(&local_30,acStack_34,&local_3c,0,CONCAT22(uVar4,0x20));
      uVar3 = *(undefined4 *)(iVar2 + 0x54);
      *(undefined4 *)(iVar2 + 0x54) = local_30;
      local_30 = uVar3;
      FUN_414d7bdc(&local_30);
      FUN_414d7bdc(acStack_34);
    }
    else {
      iVar1 = FUN_415ba71c(iVar2,param_1);
      if (iVar1 != 0) {
        uVar3 = FUN_415ba8a0(iVar2,param_3);
        goto LAB_415b7f90;
      }
    }
  }
  else {
    local_30 = local_3c;
    FUN_414d5462();
    iVar1 = FUN_415b836c(iVar2,&local_38,&local_30);
    FUN_414d7bdc(&local_30);
    if (iVar1 != 0) goto LAB_415b7fa4;
  }
  uVar3 = 0;
LAB_415b7f90:
  FUN_415b83fc(&local_38);
  FUN_414d7bdc(&local_3c);
  return uVar3;
}
