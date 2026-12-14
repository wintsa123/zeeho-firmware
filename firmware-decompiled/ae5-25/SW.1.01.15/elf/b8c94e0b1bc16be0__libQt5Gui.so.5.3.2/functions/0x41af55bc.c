// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_41ad6ab4、QHashData::free_helper、FUN_41af5554、QHashData::rehash，操作全局量 LAB_41af4d82_1、DAT_41af4d81，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41af55bc
// 地址：0x41af55bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af55bc(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_1c;

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,
                       (_func_void_Node_ptr *)&LAB_41af4d82_1,(int)&DAT_41af4d81,0x10);
    iVar2 = FUN_41ad6ab4(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  piVar3 = (int *)FUN_41af5554(param_1,param_2,&local_1c);
  iVar1 = *piVar3;
  if (iVar1 == *param_1) {
    if (*(int *)(iVar1 + 0x18) <= *(int *)(iVar1 + 0xc)) {
      QHashData::rehash(iVar1);
      piVar3 = (int *)FUN_41af5554(param_1,param_2,&local_1c);
    }
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    iVar1 = *param_1;
    *piVar4 = *piVar3;
    piVar4[1] = local_1c;
    piVar4[2] = *param_2;
    piVar4[3] = *param_3;
    iVar2 = *(int *)(iVar1 + 0xc);
    *piVar3 = (int)piVar4;
    *(int *)(iVar1 + 0xc) = iVar2 + 1;
  }
  else {
    *(int *)(iVar1 + 0xc) = *param_3;
  }
  return;
}
