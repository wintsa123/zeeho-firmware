// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_4186e0b6、QHashData::free_helper、FUN_41874274、QHashData::willGrow，操作全局量 LAB_41874518_1、LAB_41873c2e_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41874544
// 地址：0x41874544
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_41874544(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QHashData *pQVar4;
  int *piVar5;
  int local_30 [5];
  undefined4 local_1c;

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,
                       (_func_void_Node_ptr *)&LAB_41874518_1,(int)&LAB_41873c2e_1,0x24);
    iVar2 = FUN_4186e0b6(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  piVar3 = (int *)FUN_41874274(param_1,param_2,local_30);
  pQVar4 = (QHashData *)*piVar3;
  if (pQVar4 == (QHashData *)*param_1) {
    iVar1 = QHashData::willGrow(pQVar4);
    if (iVar1 != 0) {
      piVar3 = (int *)FUN_41874274(param_1,param_2,local_30);
    }
    local_1c = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    local_30[4] = 0;
    QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)&local_1c,-1);
    piVar5 = (int *)QHashData::allocateNode(*param_1);
    *piVar5 = *piVar3;
    piVar5[1] = local_30[0];
    iVar1 = param_2[1];
    pQVar4 = (QHashData *)(piVar5 + 4);
    piVar5[2] = *param_2;
    piVar5[3] = iVar1;
    FUN_418744f2(pQVar4,local_30 + 1);
    iVar1 = *param_1;
    *piVar3 = (int)piVar5;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
    FUN_41873c12(local_30 + 1);
  }
  else {
    pQVar4 = pQVar4 + 0x10;
  }
  return pQVar4;
}
