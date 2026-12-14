// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41baa920、FUN_41baa970、QHashData::willGrow、QImage::QImage、QHashData::allocateNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41baaa0a
// 地址：0x41baaa0a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_41baaa0a(int *param_1,int *param_2)

{
  int *piVar1;
  QHashData *pQVar2;
  int iVar3;
  int *piVar4;
  int local_34;
  QImage aQStack_30 [20];

  FUN_41baa920();
  piVar1 = (int *)FUN_41baa970(param_1,param_2,&local_34);
  pQVar2 = (QHashData *)*piVar1;
  if (pQVar2 == (QHashData *)*param_1) {
    iVar3 = QHashData::willGrow(pQVar2);
    if (iVar3 != 0) {
      piVar1 = (int *)FUN_41baa970(param_1,param_2,&local_34);
    }
    QImage::QImage(aQStack_30);
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    *piVar4 = *piVar1;
    piVar4[1] = local_34;
    iVar3 = param_2[1];
    pQVar2 = (QHashData *)(piVar4 + 4);
    piVar4[2] = *param_2;
    piVar4[3] = iVar3;
    QImage::QImage((QImage *)pQVar2,aQStack_30);
    iVar3 = *param_1;
    *piVar1 = (int)piVar4;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
    QImage::~QImage(aQStack_30);
  }
  else {
    pQVar2 = pQVar2 + 0x10;
  }
  return pQVar2;
}
