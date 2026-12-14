// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QCryptographicHash::QCryptographicHash、QCryptographicHash::addData、QCryptographicHash::result、FUN_414d7bbc、QCryptographicHash::reset，操作全局量 DAT_4161f439，根据条件分支处理，包含循环遍历。
// 名称：FUN_4150530c
// 地址：0x4150530c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4150530c(QByteArray *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  QCryptographicHash aQStack_12c [4];
  undefined4 local_128;
  int local_124;
  char *local_120;

  if (param_1[0x10] == (QByteArray)0x0) {
    param_1[0x10] = (QByteArray)0x1;
    uVar5 = 0;
    if (*(uint *)(param_1 + 0xc) < 0xb) {
      uVar5 = (uint)(byte)(&DAT_4161f439)[*(uint *)(param_1 + 0xc)];
    }
    if ((int)uVar5 < *(int *)(*(int *)param_1 + 4)) {
      QCryptographicHash::QCryptographicHash(aQStack_12c);
      QCryptographicHash::addData(aQStack_12c,param_1);
      QCryptographicHash::result();
      uVar2 = *(undefined4 *)param_1;
      *(undefined4 *)param_1 = local_128;
      local_128 = uVar2;
      FUN_414d7bbc(&local_128);
      QCryptographicHash::reset(aQStack_12c);
      QCryptographicHash::~QCryptographicHash(aQStack_12c);
    }
    iVar6 = *(int *)(*(int *)param_1 + 4);
    if (iVar6 < (int)uVar5) {
      QByteArray::resize(param_1,uVar5);
      puVar3 = *(uint **)param_1;
      if ((1 < *puVar3) || (puVar3[3] != 0x10)) {
        if (*puVar3 == 0) {
          uVar1 = 2;
        }
        else {
          uVar1 = 0;
        }
        if (*(char *)((int)puVar3 + 0xb) < '\0') {
          uVar1 = uVar1 | 1;
        }
        QByteArray::reallocData(param_1,puVar3[1] + 1,uVar1);
      }
      memset((void *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc) + iVar6),0,uVar5 - iVar6);
    }
    FUN_41501df0(&local_128,uVar5);
    pbVar4 = (byte *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
    for (uVar1 = 0; uVar1 != uVar5; uVar1 = uVar1 + 1) {
      local_120[uVar1] = *pbVar4 ^ 0x36;
      pbVar4 = pbVar4 + 1;
    }
    QCryptographicHash::addData((QCryptographicHash *)(param_1 + 8),local_120,local_124);
    FUN_41501e1e(&local_128);
  }
  return;
}
