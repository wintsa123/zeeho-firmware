// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QSharedMemory::lock、QMetaObject::tr、QString::arg、FUN_414d7bdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415b836c
// 地址：0x415b836c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415b836c(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  char acStack_20 [4];
  undefined4 local_1c;

  if (((QSharedMemory *)*param_2 == (QSharedMemory *)0x0) ||
     (iVar1 = QSharedMemory::lock((QSharedMemory *)*param_2), iVar1 == 0)) {
    *param_2 = 0;
    uVar3 = 0xffff;
    QMetaObject::tr(acStack_20,(char *)&QSharedMemory::staticMetaObject,0x4168c027);
    QString::arg(&local_1c,acStack_20,param_3,0,CONCAT22(uVar3,0x20));
    uVar2 = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x54) = local_1c;
    local_1c = uVar2;
    FUN_414d7bdc(&local_1c);
    FUN_414d7bdc(acStack_20);
    iVar1 = 0;
    *(undefined4 *)(param_1 + 0x50) = 6;
  }
  return iVar1;
}
