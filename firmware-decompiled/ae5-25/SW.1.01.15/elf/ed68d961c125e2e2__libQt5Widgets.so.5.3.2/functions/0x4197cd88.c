// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_4186e0b6、QHashData::free_helper、FUN_41970ec4、QHashData::rehash，操作全局量 LAB_4197011c_1、DAT_4195f503，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4197cd88
// 地址：0x4197cd88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4197cd88(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int local_24 [2];

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,
                       (_func_void_Node_ptr *)&LAB_4197011c_1,(int)&DAT_4195f503,0x1c);
    iVar2 = FUN_4186e0b6(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  piVar3 = (int *)FUN_41970ec4(param_1,param_2,local_24);
  piVar5 = (int *)*piVar3;
  if (piVar5 == (int *)*param_1) {
    if (piVar5[6] <= piVar5[3]) {
      QHashData::rehash((int)piVar5);
      piVar3 = (int *)FUN_41970ec4(param_1,param_2,local_24);
    }
    piVar5 = (int *)QHashData::allocateNode(*param_1);
    *piVar5 = *piVar3;
    piVar5[1] = local_24[0];
    piVar5[2] = *param_2;
    iVar1 = param_3[1];
    iVar2 = param_3[2];
    iVar4 = param_3[3];
    piVar5[3] = *param_3;
    piVar5[4] = iVar1;
    piVar5[5] = iVar2;
    piVar5[6] = iVar4;
    iVar1 = *param_1;
    *piVar3 = (int)piVar5;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  }
  else {
    iVar1 = param_3[1];
    iVar2 = param_3[2];
    iVar4 = param_3[3];
    piVar5[3] = *param_3;
    piVar5[4] = iVar1;
    piVar5[5] = iVar2;
    piVar5[6] = iVar4;
  }
  return piVar5;
}
