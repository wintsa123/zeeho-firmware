// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_4186e0b6、QHashData::free_helper、FUN_41970d5c、QHashData::willGrow，操作全局量 LAB_4195f7b6_1、LAB_4195f53a_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41970da0
// 地址：0x41970da0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_41970da0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QHashData *pQVar4;
  int *piVar5;
  int local_5c;
  QTransform aQStack_58 [44];
  undefined4 local_2c;
  undefined4 uStack_28;
  Key aKStack_24 [4];

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,
                       (_func_void_Node_ptr *)&LAB_4195f7b6_1,(int)&LAB_4195f53a_1,0x44);
    iVar2 = FUN_4186e0b6(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  piVar3 = (int *)FUN_41970d5c(param_1,param_2,&local_5c);
  pQVar4 = (QHashData *)*piVar3;
  if (pQVar4 == (QHashData *)*param_1) {
    iVar1 = QHashData::willGrow(pQVar4);
    if (iVar1 != 0) {
      piVar3 = (int *)FUN_41970d5c(param_1,param_2,&local_5c);
    }
    QTransform::QTransform(aQStack_58);
    local_2c = 0;
    uStack_28 = 0;
    QPixmapCache::Key::Key(aKStack_24);
    piVar5 = (int *)QHashData::allocateNode(*param_1);
    *piVar5 = *piVar3;
    piVar5[1] = local_5c;
    pQVar4 = (QHashData *)(piVar5 + 3);
    piVar5[2] = *param_2;
    FUN_4197067e(pQVar4,aQStack_58);
    iVar1 = *param_1;
    *piVar3 = (int)piVar5;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
    QPixmapCache::Key::~Key(aKStack_24);
  }
  else {
    pQVar4 = pQVar4 + 0xc;
  }
  return pQVar4;
}
