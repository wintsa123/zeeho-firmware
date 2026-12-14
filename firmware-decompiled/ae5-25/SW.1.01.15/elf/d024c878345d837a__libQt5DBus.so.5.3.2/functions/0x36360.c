// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_00022ef4、QHashData::free_helper、FUN_00036304、QHashData::rehash，操作全局量 LAB_0002ad80_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036360
// 地址：0x36360
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_00036360(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_24 [2];

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,FUN_00035eee + 1,
                       (int)&LAB_0002ad80_1,0x10);
    iVar2 = FUN_00022ef4(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  piVar3 = (int *)FUN_00036304(param_1,param_2,local_24);
  piVar4 = (int *)*piVar3;
  if (piVar4 == (int *)*param_1) {
    if (piVar4[6] <= piVar4[3]) {
      QHashData::rehash((int)piVar4);
      piVar3 = (int *)FUN_00036304(param_1,param_2,local_24);
    }
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    *piVar4 = *piVar3;
    piVar4[1] = local_24[0];
    piVar4[2] = *param_2;
    FUN_00022ea8();
    iVar1 = *param_1;
    piVar4[3] = *param_3;
    iVar2 = *(int *)(iVar1 + 0xc);
    *piVar3 = (int)piVar4;
    *(int *)(iVar1 + 0xc) = iVar2 + 1;
  }
  else {
    piVar4[3] = *param_3;
  }
  return piVar4;
}
