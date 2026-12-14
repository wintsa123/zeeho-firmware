// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::isNull、FUN_414dabfa、ExclusiveAccess、hasExclusiveAccess、QByteArray::resize，使用字符串 "0123456789ABCDEF"，根据条件分支处理，包含循环遍历。
// 名称：FUN_4156abb8
// 地址：0x4156abb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4156abb8(undefined4 *param_1,QByteArray *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  QByteArray *local_24;
  undefined4 uStack_20;

  puVar8 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  iVar2 = QByteArray::isNull(param_2);
  if (iVar2 == 0) {
    piVar3 = *(int **)param_2;
    pbVar7 = (byte *)(piVar3[3] + piVar3[1] + (int)piVar3);
    pbVar5 = (byte *)((int)piVar3 + piVar3[3]);
    do {
      pbVar6 = pbVar5;
      if (pbVar7 <= pbVar6) {
        if (pbVar6 == pbVar7) {
          FUN_414dabfa(param_1);
          return param_1;
        }
        break;
      }
      pbVar5 = pbVar6 + 1;
    } while (-1 < (char)*pbVar6);
    if (1 < *piVar3 + 1U) {
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
    iVar2 = *(int *)param_2;
    local_24 = (QByteArray *)piVar3;
    QByteArray::resize((QByteArray *)&local_24,
                       *(int *)(iVar2 + 4) * 3 - ((int)pbVar6 - (iVar2 + *(int *)(iVar2 + 0xc))));
    FUN_414e5194((QByteArray *)&local_24);
    pbVar5 = (byte *)((int)local_24 +
                     (int)(pbVar6 + (*(int *)((int)local_24 + 0xc) -
                                    (*(int *)param_2 + *(int *)(*(int *)param_2 + 0xc)))));
    for (; pbVar6 < pbVar7; pbVar6 = pbVar6 + 1) {
      if ((char)*pbVar6 < '\0') {
        *pbVar5 = 0x25;
        pbVar5[1] = "0123456789ABCDEF"[(int)(uint)*pbVar6 >> 4];
        pbVar4 = pbVar5 + 3;
        pbVar5[2] = "0123456789ABCDEF"[*pbVar6 & 0xf];
      }
      else {
        pbVar4 = pbVar5 + 1;
        *pbVar5 = *pbVar6;
      }
      pbVar5 = pbVar4;
    }
    iVar2 = *(int *)((int)local_24 + 0xc) + (int)local_24;
    FUN_414e5194((QByteArray *)&local_24);
    FUN_414dabfa(param_1,iVar2,(int)pbVar5 - ((int)local_24 + *(int *)((int)local_24 + 0xc)),
                 *(int *)((int)local_24 + 0xc),puVar8);
    FUN_414d7bbc((QByteArray *)&local_24);
  }
  else {
    *param_1 = QArrayData::shared_null;
  }
  return param_1;
}
