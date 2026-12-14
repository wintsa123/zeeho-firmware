// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_41ad6ab4、QHashData::free_helper、FUN_41b22984、QHashData::rehash，操作全局量 LAB_41b2275a_1、LAB_41b22754_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b229d8
// 地址：0x41b229d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QGlyphRun * FUN_41b229d8(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  QGlyphRun *this;
  int local_28;
  QGlyphRun aQStack_24 [8];

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,
                       (_func_void_Node_ptr *)&LAB_41b2275a_1,(int)&LAB_41b22754_1,0x14);
    iVar2 = FUN_41ad6ab4(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  piVar3 = (int *)FUN_41b22984(param_1,param_2,&local_28);
  iVar1 = *piVar3;
  if (iVar1 == *param_1) {
    if (*(int *)(iVar1 + 0x18) <= *(int *)(iVar1 + 0xc)) {
      QHashData::rehash(iVar1);
      piVar3 = (int *)FUN_41b22984(param_1,param_2,&local_28);
    }
    QGlyphRun::QGlyphRun(aQStack_24);
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    *piVar4 = *piVar3;
    piVar4[1] = local_28;
    iVar1 = param_2[1];
    this = (QGlyphRun *)(piVar4 + 4);
    piVar4[2] = *param_2;
    piVar4[3] = iVar1;
    QGlyphRun::QGlyphRun(this,aQStack_24);
    iVar1 = *param_1;
    *piVar3 = (int)piVar4;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
    QGlyphRun::~QGlyphRun(aQStack_24);
  }
  else {
    this = (QGlyphRun *)(iVar1 + 0x10);
  }
  return this;
}
