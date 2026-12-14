// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMutex::QMutex、FUN_414de02c、FUN_414d5462、FUN_414d5546、QHashData::free_helper，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4155cb68
// 地址：0x4155cb68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4155cb68(undefined4 *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_2c [8];

  *param_1 = 0;
  param_1[1] = QHashData::shared_null;
  param_1[2] = QHashData::shared_null;
  QMutex::QMutex((QMutex *)(param_1 + 3));
  FUN_414de02c(auStack_2c,param_2 + 0xc);
  iVar3 = *(int *)(param_2 + 4);
  if (iVar3 != param_1[1]) {
    FUN_414d5462(iVar3 + 8);
    iVar2 = FUN_414d5546(param_1[1] + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((QHashData *)param_1[1],FUN_4155c980 + 1);
    }
    bVar1 = *(byte *)(iVar3 + 0x20);
    param_1[1] = iVar3;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_4155b0d4(param_1 + 1);
    }
  }
  iVar3 = *(int *)(param_2 + 8);
  if (iVar3 != param_1[2]) {
    FUN_414d5462(iVar3 + 8);
    iVar2 = FUN_414d5546(param_1[2] + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((QHashData *)param_1[2],FUN_4155ca72 + 1);
    }
    bVar1 = *(byte *)(iVar3 + 0x20);
    param_1[2] = iVar3;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_4155b08c(param_1 + 2);
    }
  }
  FUN_4155cb5a(param_1 + 1);
  FUN_4155cb4c(param_1 + 2);
  FUN_4155aa9c(auStack_2c);
  return param_1;
}
