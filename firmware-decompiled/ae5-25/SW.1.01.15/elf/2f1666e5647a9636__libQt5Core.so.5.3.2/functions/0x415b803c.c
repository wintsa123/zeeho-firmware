// 功能：实现 attach：处理相关业务逻辑；调用 QSharedMemory::attach、isAttached、FUN_415b7bf0、FUN_414dabe4、FUN_414f8bc8，使用字符串 "QSharedMemory::attach"，并访问全局量 LAB_415b80bc，根据条件分支处理。
// 名称：attach
// 地址：0x415b803c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSharedMemory::attach(QSharedMemory::AccessMode) */

undefined4
QSharedMemory::attach
          (QSharedMemory *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  QSharedMemory *local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  iVar3 = *(int *)(param_1 + 4);
  local_30 = param_1;
  uStack_2c = param_2;
  local_28 = param_3;
  uStack_24 = param_4;
  iVar1 = isAttached(param_1);
  if ((iVar1 != 0) || (iVar1 = FUN_415b7bf0(iVar3), iVar1 == 0)) {
    return 0;
  }
  uVar2 = 0;
  local_30 = param_1;
  if (*(undefined1 **)(iVar3 + 0x48) != QArrayData::shared_null) {
    FUN_414dabe4(&local_28,"QSharedMemory::attach");
    FUN_414f8bc8(&uStack_2c,local_28,uStack_24);
    iVar1 = FUN_415b836c(iVar3,&local_30,&uStack_2c);
    FUN_414d7bdc(&uStack_2c);
    if (iVar1 == 0) goto LAB_415b80bc;
  }
  iVar1 = isAttached(param_1);
  if ((iVar1 == 0) && (iVar1 = FUN_415ba508(iVar3), iVar1 != 0)) {
    uVar2 = FUN_415ba8a0(iVar3,param_2);
  }
LAB_415b80bc:
  FUN_415b83fc(&local_30);
  return uVar2;
}
