// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d7ebe、QObject::disconnect、FUN_414d97d8、FUN_414d984c、QHashData::freeNode，使用字符串 "1_q_uncontrolledAnimationFinished()"，根据条件分支处理，包含循环遍历。
// 名称：FUN_414d9572
// 地址：0x414d9572
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d9572(int param_1,undefined4 param_2,QObject *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  QHashData *pQVar5;
  bool bVar6;
  QObject *local_1c;
  QObject *pQStack_18;

  local_1c = param_3;
  pQStack_18 = param_3;
  FUN_414d7ebe();
  QObject::disconnect(local_1c,(char *)0x0,*(QObject **)(param_1 + 4),
                      "1_q_uncontrolledAnimationFinished()");
  if (*(int *)(*(int *)(param_1 + 100) + 0xc) != 0) {
    FUN_414d97d8(param_1 + 100);
    piVar1 = (int *)FUN_414d984c(param_1 + 100,&local_1c,0);
    if (*piVar1 != *(int *)(param_1 + 100)) {
      do {
        puVar2 = (undefined4 *)*piVar1;
        pQVar5 = (QHashData *)*puVar2;
        if (pQVar5 == *(QHashData **)(param_1 + 100)) {
          bVar6 = false;
        }
        else {
          bVar6 = *(int *)(pQVar5 + 8) == puVar2[2];
        }
        QHashData::freeNode(*(QHashData **)(param_1 + 100),puVar2);
        *piVar1 = (int)pQVar5;
        pQVar5 = *(QHashData **)(param_1 + 100);
        iVar3 = *(int *)(pQVar5 + 0xc);
        *(int *)(pQVar5 + 0xc) = iVar3 + -1;
      } while (bVar6);
      if (iVar3 + -1 <= *(int *)(pQVar5 + 0x18) >> 3) {
        iVar3 = (int)*(short *)(pQVar5 + 0x14);
        if (iVar3 < *(short *)(pQVar5 + 0x16)) {
          iVar4 = *(short *)(pQVar5 + 0x16) + -2;
          if (iVar3 < iVar4) {
            iVar3 = iVar4;
          }
          QHashData::rehash(pQVar5,iVar3);
        }
      }
    }
  }
  return;
}
