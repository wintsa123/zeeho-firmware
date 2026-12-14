// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ae3ba8、FUN_41ae3bf8、QHashData::willGrow、QTouchEvent::TouchPoint::TouchPoint、QHashData::allocateNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41ae43c4
// 地址：0x41ae43c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_41ae43c4(int *param_1,int *param_2)

{
  int *piVar1;
  QHashData *pQVar2;
  int iVar3;
  int *piVar4;
  int local_30 [5];
  undefined4 local_1c;

  FUN_41ae3ba8();
  piVar1 = (int *)FUN_41ae3bf8(param_1,param_2,local_30);
  pQVar2 = (QHashData *)*piVar1;
  if (pQVar2 == (QHashData *)*param_1) {
    iVar3 = QHashData::willGrow(pQVar2);
    if (iVar3 != 0) {
      piVar1 = (int *)FUN_41ae3bf8(param_1,param_2,local_30);
    }
    local_1c = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    local_30[4] = 0;
    QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)&local_1c,-1);
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    *piVar4 = *piVar1;
    piVar4[1] = local_30[0];
    iVar3 = param_2[1];
    pQVar2 = (QHashData *)(piVar4 + 4);
    piVar4[2] = *param_2;
    piVar4[3] = iVar3;
    FUN_41ae4374(pQVar2,local_30 + 1);
    iVar3 = *param_1;
    *piVar1 = (int)piVar4;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
    FUN_41ae3868(local_30 + 1);
  }
  else {
    pQVar2 = pQVar2 + 0x10;
  }
  return pQVar2;
}
