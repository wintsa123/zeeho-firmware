// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、QHashData::detach_helper、FUN_414d5546、QHashData::free_helper、QHashData::firstNode，操作全局量 LAB_4157fbd2_1、DAT_4157fbd1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4158b100
// 地址：0x4158b100
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4158b100(int *param_1,int *param_2)

{
  int iVar1;
  QHashData *pQVar2;
  int iVar3;

  iVar1 = *param_2;
  *param_1 = iVar1;
  FUN_414d5462(iVar1 + 8);
  pQVar2 = (QHashData *)*param_1;
  if ((-1 < (int)((uint)(byte)pQVar2[0x20] << 0x1f)) && (1 < *(uint *)(pQVar2 + 8))) {
    iVar1 = QHashData::detach_helper
                      (pQVar2,(_func_void_Node_ptr_void_ptr *)&LAB_4157fbd2_1,
                       (_func_void_Node_ptr *)&DAT_4157fbd1,0x1c,4);
    iVar3 = FUN_414d5546(*param_1 + 8);
    if (iVar3 == 0) {
      QHashData::free_helper((QHashData *)*param_1,(_func_void_Node_ptr *)&DAT_4157fbd1);
    }
    *param_1 = iVar1;
  }
  pQVar2 = (QHashData *)*param_1;
  param_1[1] = 0;
  iVar1 = QHashData::firstNode(pQVar2);
  param_1[2] = iVar1;
  param_1[3] = (int)pQVar2;
  return param_1;
}
