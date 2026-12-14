// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QImageIOHandler::device、CARRY4、FUN_00011ebc、QVariant::QVariant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00011f0c
// 地址：0x11f0c
// 组件：libqico.so
// 反编译器：Ghidra 12.2

QVariant * FUN_00011f0c(QVariant *param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  uint local_38;
  uint uStack_34;
  byte local_30;
  byte local_2f;

  if (param_3 == 0) {
    piVar1 = (int *)QImageIOHandler::device();
    uVar6 = (**(code **)(*piVar1 + 0x3c))();
    iVar4 = (int)((ulonglong)uVar6 >> 0x20);
    uVar2 = (uint)uVar6;
    uVar5 = *(int *)(param_2 + 8) * 0x10;
    iVar3 = (**(code **)(*piVar1 + 0x44))
                      (piVar1,*(code **)(*piVar1 + 0x44),uVar2 + 6 + uVar5,
                       iVar4 + (uint)(0xfffffff9 < uVar2) +
                       ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar2 + 6,uVar5));
    if ((iVar3 != 0) && (iVar3 = FUN_00011ebc(piVar1,&local_30), iVar3 != 0)) {
      (**(code **)(*piVar1 + 0x44))(piVar1,*(code **)(*piVar1 + 0x44),uVar2,iVar4);
      local_38 = (uint)local_30;
      uStack_34 = (uint)local_2f;
      QVariant::QVariant(param_1,(QSize *)&local_38);
      return param_1;
    }
    iVar3 = (**(code **)(*piVar1 + 0x30))(piVar1);
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 0x44))(piVar1,*(code **)(*piVar1 + 0x44),uVar2,iVar4);
    }
  }
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  *(undefined4 *)param_1 = 0;
  return param_1;
}
