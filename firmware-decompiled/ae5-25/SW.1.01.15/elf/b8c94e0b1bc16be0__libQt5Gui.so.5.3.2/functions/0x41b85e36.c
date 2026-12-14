// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGradient::stops、FUN_41b85740、QColor::rgba、CARRY4、QMutex::lock，操作全局量 LAB_41b85f28、LAB_41b85f4a，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b85e36
// 地址：0x41b85e36
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

Node * FUN_41b85e36(int *param_1,QGradient *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  Node *pNVar7;
  bool bVar8;
  undefined8 uVar9;
  int local_34;
  uint local_30;
  int iStack_2c;

  local_30 = 0;
  iStack_2c = 0;
  QGradient::stops();
  for (iVar6 = 0; (iVar6 < *(int *)(local_34 + 4) && (iVar6 != 3)); iVar6 = iVar6 + 1) {
    FUN_41b85740(&local_34,iVar6);
    uVar1 = QColor::rgba();
    bVar8 = CARRY4(local_30,uVar1);
    local_30 = local_30 + uVar1;
    iStack_2c = iStack_2c + (uint)bVar8;
  }
  QMutex::lock();
  uVar9 = FUN_41b85598(param_1,&local_30,0);
  uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
  pNVar7 = (Node *)*(int *)uVar9;
  if ((Node *)*param_1 != pNVar7) {
    do {
      iVar6 = *(int *)(pNVar7 + 0x1010);
      if (*(int *)(iVar6 + 4) == *(int *)(local_34 + 4)) {
        if (iVar6 == local_34) {
LAB_41b85f28:
          if ((*(int *)(pNVar7 + 0x1014) == param_3) &&
             (iVar4 = *(int *)(pNVar7 + 0x1018), iVar6 = QGradient::interpolationMode(param_2),
             iVar4 == iVar6)) {
            pNVar7 = pNVar7 + 0x10;
            goto LAB_41b85f4a;
          }
        }
        else {
          iVar4 = *(int *)(iVar6 + 4) * 0x14;
          iVar6 = iVar6 + *(int *)(iVar6 + 0xc);
          iVar5 = iVar6 + iVar4;
          iVar4 = local_34 + iVar4 + *(int *)(local_34 + 0xc);
          do {
            if (iVar6 == iVar5) goto LAB_41b85f28;
            if (*(float *)(iVar5 + -0x14) != *(float *)(iVar4 + -0x14)) break;
            iVar2 = QColor::operator==((QColor *)(iVar5 + -0x10),(QColor *)(iVar4 + -0x10));
            iVar4 = iVar4 + -0x14;
            iVar5 = iVar5 + -0x14;
          } while (iVar2 != 0);
        }
      }
      uVar9 = QHashData::nextNode(pNVar7);
      uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
      pNVar7 = (Node *)uVar9;
    } while (((Node *)*param_1 != pNVar7) &&
            (*(int *)(pNVar7 + 0xc) == iStack_2c && *(uint *)(pNVar7 + 8) == local_30));
  }
  pNVar7 = (Node *)FUN_41b85ce8(param_1,uVar3,local_30,iStack_2c,param_2,param_3);
LAB_41b85f4a:
  QMutex::unlock();
  FUN_41b4ce1a(&local_34);
  return pNVar7;
}
