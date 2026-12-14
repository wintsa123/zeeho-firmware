// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_00019460、QHashData::free_helper、FUN_00019d72、QHashData::rehash，操作全局量 LAB_00019c26_1、DAT_00019c23，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019db8
// 地址：0x19db8
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

int * FUN_00019db8(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_1c [2];

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,
                       (_func_void_Node_ptr *)&LAB_00019c26_1,(int)&DAT_00019c23,0x1c);
    iVar2 = FUN_00019460(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  piVar3 = (int *)FUN_00019d72(param_1,param_2,local_1c);
  piVar4 = (int *)*piVar3;
  if (piVar4 == (int *)*param_1) {
    if (piVar4[6] <= piVar4[3]) {
      QHashData::rehash((int)piVar4);
      piVar3 = (int *)FUN_00019d72(param_1,param_2,local_1c);
    }
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    iVar1 = *param_1;
    *piVar4 = *piVar3;
    piVar4[1] = local_1c[0];
    piVar4[2] = *param_2;
    piVar4[3] = 0;
    piVar4[4] = 0;
    piVar4[5] = -1;
    piVar4[6] = -1;
    iVar2 = *(int *)(iVar1 + 0xc);
    *piVar3 = (int)piVar4;
    *(int *)(iVar1 + 0xc) = iVar2 + 1;
  }
  return piVar4 + 3;
}
