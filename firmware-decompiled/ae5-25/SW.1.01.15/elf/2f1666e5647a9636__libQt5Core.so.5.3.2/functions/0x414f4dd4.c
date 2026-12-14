// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::mid、QString::split、FUN_414d7bdc、FUN_414f55d0、FUN_414dc9cc，操作全局量 LAB_414f4eb0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414f4dd4
// 地址：0x414f4dd4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414f4dd4(int *param_1,undefined1 *param_2)

{
  short sVar1;
  QString *pQVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  bool local_29;
  int local_28;
  undefined4 local_24 [2];

  iVar5 = *param_1;
  iVar4 = *(int *)(iVar5 + 4);
  *param_2 = 0;
  if (4 < iVar4 - 2U) {
    return 0;
  }
  sVar1 = *(short *)(iVar5 + *(int *)(iVar5 + 0xc));
  if (sVar1 == 0x2b) {
    iVar4 = 1;
  }
  else {
    if (sVar1 != 0x2d) {
      return 0;
    }
    iVar4 = -1;
  }
  QString::mid((int)local_24,(int)param_1);
  QString::split(&local_28,local_24,0x3a,0,1);
  FUN_414d7bdc(local_24);
  if (*(int *)(local_28 + 0xc) - *(int *)(local_28 + 8) == 1) {
    iVar5 = FUN_414f55d0(&local_28,0);
    QString::mid((int)local_24,iVar5);
    FUN_414dc9cc(&local_28,local_24);
    FUN_414d7bdc(local_24);
    FUN_414f58b6(&local_28);
    iVar5 = *(int *)(local_28 + 8);
    FUN_414f55d0(&local_28,0);
    QString::left((int)local_24);
    uVar6 = *(undefined4 *)(local_28 + 0x10 + iVar5 * 4);
    *(undefined4 *)(local_28 + 0x10 + iVar5 * 4) = local_24[0];
    local_24[0] = uVar6;
    FUN_414d7bdc(local_24);
  }
  local_29 = false;
  pQVar2 = (QString *)FUN_414f55d0(&local_28);
  iVar5 = QString::toInt(pQVar2,&local_29,10);
  if (local_29 != false) {
    pQVar2 = (QString *)FUN_414f55d0(&local_28,1);
    uVar3 = QString::toInt(pQVar2,&local_29,10);
    if ((local_29 != false) && (uVar3 < 0x3c)) {
      *param_2 = 1;
      iVar4 = (iVar5 * 0x3c + uVar3) * iVar4 * 0x3c;
      goto LAB_414f4eb0;
    }
  }
  iVar4 = 0;
LAB_414f4eb0:
  FUN_414dac86(&local_28);
  return iVar4;
}
