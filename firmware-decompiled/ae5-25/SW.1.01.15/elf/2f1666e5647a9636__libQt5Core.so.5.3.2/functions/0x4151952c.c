// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::split、FUN_4151b6c0、QByteArray::toInt、FUN_415155e0，根据条件分支处理，返回处理结果。
// 名称：FUN_4151952c
// 地址：0x4151952c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4151952c(undefined4 param_1,int param_2,undefined4 param_3)

{
  QByteArray *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  QByteArray::split((char)&local_14);
  iVar3 = *(int *)(local_14 + 8);
  iVar4 = *(int *)(local_14 + 0xc) - iVar3;
  if (iVar4 == 3) {
    pQVar1 = (QByteArray *)FUN_4151b6c0(&local_14,0,iVar3,3,param_1);
    iVar4 = QByteArray::toInt(pQVar1,(bool *)0x0,10);
    pQVar1 = (QByteArray *)FUN_4151b6c0(&local_14,1);
    iVar2 = QByteArray::toInt(pQVar1,(bool *)0x0,10);
    pQVar1 = (QByteArray *)FUN_4151b6c0(&local_14,2);
    iVar3 = QByteArray::toInt(pQVar1,(bool *)0x0,10);
    iVar3 = iVar2 * 0x3c + iVar4 * -0xe10 + iVar3;
  }
  else if (iVar4 == 2) {
    pQVar1 = (QByteArray *)FUN_4151b6c0(&local_14,0,iVar3,2,param_1);
    iVar3 = QByteArray::toInt(pQVar1,(bool *)0x0,10);
    pQVar1 = (QByteArray *)FUN_4151b6c0(&local_14,1);
    iVar4 = QByteArray::toInt(pQVar1,(bool *)0x0,10);
    iVar3 = iVar4 * 0x3c + iVar3 * -0xe10;
  }
  else if (iVar4 == 1) {
    pQVar1 = (QByteArray *)FUN_4151b6c0(&local_14,0,iVar3,1,param_1);
    iVar3 = QByteArray::toInt(pQVar1,(bool *)0x0,10);
    iVar3 = iVar3 * -0xe10;
  }
  else {
    iVar3 = 0;
  }
  FUN_415155e0(&local_14);
  return iVar3;
}
