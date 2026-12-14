// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418b5992、FUN_418b5a64、QHashData::willGrow、QHashData::allocateNode、FUN_4186dff2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418b5b0a
// 地址：0x418b5b0a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_418b5b0a(int *param_1,int *param_2)

{
  int *piVar1;
  QHashData *pQVar2;
  int iVar3;
  int *piVar4;
  int local_2c;
  undefined4 local_28 [2];
  undefined4 local_20;

  FUN_418b5992();
  piVar1 = (int *)FUN_418b5a64(param_1,param_2,&local_2c);
  pQVar2 = (QHashData *)*piVar1;
  if (pQVar2 == (QHashData *)*param_1) {
    iVar3 = QHashData::willGrow(pQVar2);
    if (iVar3 != 0) {
      piVar1 = (int *)FUN_418b5a64(param_1,param_2,&local_2c);
    }
    local_20 = 0x80000000;
    local_28[0] = 0;
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    *piVar4 = *piVar1;
    piVar4[1] = local_2c;
    pQVar2 = (QHashData *)(piVar4 + 4);
    piVar4[2] = *param_2;
    FUN_4186dff2();
    QVariant::QVariant((QVariant *)pQVar2,(QVariant *)local_28);
    iVar3 = *param_1;
    *piVar1 = (int)piVar4;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
    QVariant::~QVariant((QVariant *)local_28);
  }
  else {
    pQVar2 = pQVar2 + 0x10;
  }
  return pQVar2;
}
